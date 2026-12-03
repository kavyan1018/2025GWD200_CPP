#include <stdio.h>
#include <stdlib.h>

struct Node
{

    int data;
    struct Node *child[3]; // 0 1 2
};

int main()
{

    struct Node *root, *second, *third, *fourth;

    // crete nodes
    root = malloc(sizeof(struct Node));
    second = malloc(sizeof(struct Node));
    third = malloc(sizeof(struct Node));
    fourth = malloc(sizeof(struct Node));


    // data 

    root -> data = 10;
    second -> data = 20;
    third -> data = 30;
    fourth -> data = 40;

    // connecting nodes
    root->child[0] = second;
    root->child[1] = third;
    root->child[2] = fourth;


    // leaf nodes
    for (int i = 0; i < 3; i++)
    {
        second->child[i] = NULL;
        third->child[i] = NULL;
        fourth->child[i] = NULL;
    }
    

    // display tree

    printf("       %d\n", root->data);
    printf("     / | \\\n");
    printf("    /  |  \\\n");

    for (int i = 0; i < 3; i++)
    {
        printf("  %d", root->child[i]->data);
    }

    printf("\n");
    

    // free memory
    free(second);
    free(third);
    free(fourth);
    free(root);
}