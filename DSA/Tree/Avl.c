#include <stdio.h>
#include <stdlib.h>

// Node
struct Node
{
    int data;
    int height;

    struct Node *left;
    struct Node *right;
};

// Find max
int max(int a, int b)
{
    return (a > b) ? a : b;
}

// Find height
int height(struct Node *root)
{
    if (root == NULL)
    {
        return 0;
    }

    return root->height;
}

// Create new node
struct Node *createNode(int data)
{
    struct Node *newNode;

    newNode = malloc(sizeof(struct Node));

    newNode->data = data;
    newNode->height = 1;
    newNode->left = NULL;
    newNode->right = NULL;

    return newNode;
}

// Calculate balance factor
int getBalance(struct Node *root)
{
    if (root == NULL)
    {
        return 0;
    }

    return height(root->left) - height(root->right);
}

// Right Rotation
struct Node *rightRotation(struct Node *y)
{
    struct Node *x = y->left;
    struct Node *temp = x->right;

    x->right = y;
    y->left = temp;

    // Update height
    y->height = 1 + max(height(y->left), height(y->right));
    x->height = 1 + max(height(x->left), height(x->right));

    return x;
}

// Left Rotation
struct Node *leftRotation(struct Node *x)
{
    struct Node *y = x->right;
    struct Node *temp = y->left;

    y->left = x;
    x->right = temp;

    // Update height
    x->height = 1 + max(height(x->left), height(x->right));
    y->height = 1 + max(height(y->left), height(y->right));

    return y;
}

// Insert Node
struct Node *insert(struct Node *root, int data)
{
    // Normal BST insertion
    if (root == NULL)
    {
        return createNode(data);
    }

    if (data < root->data)
    {
        root->left = insert(root->left, data);
    }
    else if (data > root->data)
    {
        root->right = insert(root->right, data);
    }
    else
    {
        return root;
    }

    // Update height
    root->height = 1 + max(height(root->left), height(root->right));

    // Calculate balance factor
    int balance = getBalance(root);

    // LL Case
    if (balance > 1 && data < root->left->data)
    {
        return rightRotation(root);
    }

    // RR Case
    if (balance < -1 && data > root->right->data)
    {
        return leftRotation(root);
    }

    // LR Case
    if (balance > 1 && data > root->left->data)
    {
        root->left = leftRotation(root->left);
        return rightRotation(root);
    }

    // RL Case
    if (balance < -1 && data < root->right->data)
    {
        root->right = rightRotation(root->right);
        return leftRotation(root);
    }

    return root;
}

// Inorder Traversal
void inorder(struct Node *root)
{
    if (root != NULL)
    {
        inorder(root->left);
        printf("%d ", root->data);
        inorder(root->right);
    }
}

// Preorder Traversal
void preorder(struct Node *root)
{
    if (root != NULL)
    {
        printf("%d ", root->data);
        preorder(root->left);
        preorder(root->right);
    }
}

// Postorder Traversal
void postorder(struct Node *root)
{
    if (root != NULL)
    {
        postorder(root->left);
        postorder(root->right);
        printf("%d ", root->data);
    }
}

int main()
{
    struct Node *root = NULL;

    root = insert(root, 30);
    root = insert(root, 20);
    root = insert(root, 10);
    root = insert(root, 5);
    root = insert(root, 15);
    root = insert(root, 25);

    printf("Inorder : ");
    inorder(root);

    printf("\nPreorder : ");
    preorder(root);

    printf("\nPostorder : ");
    postorder(root);

    return 0;
}