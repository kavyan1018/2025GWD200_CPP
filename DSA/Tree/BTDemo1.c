// Binary Tree

#include <stdio.h>
#include <stdlib.h>

struct Node
{

    int data;
    // struct Node *child[2]; // 0 1 2

    struct Node *root;
    struct Node *left;
    struct Node *right;
};

int main()
{

    struct Node *root, *second, *third;

    // crete nodes
    root = malloc(sizeof(struct Node));
    second = malloc(sizeof(struct Node));
    third = malloc(sizeof(struct Node));



    // data 

    root -> data = 10;
    second -> data = 20;
    third -> data = 30;

    // connecting nodes
    root-> left = second;
    root-> right= third;


    // leaf nodes
        second->left = NULL;
        second->right = NULL;
        
        third->left = NULL;
        third->right = NULL;    

    // display tree

    printf("      %d\n", root->data);
    printf("     /  \\\n");
    printf("    /    \\\n");

    
        printf("  %d     %d", root->left->data, root->right->data);
    
    printf("\n");
    

    // free memory
    free(second);
    free(third);
    free(root);
}