#include <stdio.h>
#include <stdlib.h>

struct Node
{

    int data;
    struct Node *left;
    struct Node *right;
};

// new node
struct Node *createNode(int data)
{

    struct Node *newNode;

    newNode = malloc(sizeof(struct Node));

    newNode->data = data;
    newNode->left = NULL;
    newNode->right = NULL;

    return newNode;
}

// insert Node
struct Node *insert(struct Node *root, int data)
{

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
    return root;
}

int main()
{

    struct Node *root = NULL;

    root = insert(root, 50);
    root = insert(root, 30);
    root = insert(root, 70);
    root = insert(root, 20);
    root = insert(root, 40);
    root = insert(root, 60);
    root = insert(root, 80);

    printf("BST Created :) \n");

    // Display BST
    printf("            %d\n", root->data);
    printf("          /    \\\n");
    printf("        %d      %d\n", root->left->data,           root->right->data);
    printf("       /  \\    /  \\\n");
    printf("     %d   %d   %d  %d\n", 
        
        root->left->left->data,
        root->left->right->data,    
        root->right->left->data,
        root->right->right->data);

    return 0;
}