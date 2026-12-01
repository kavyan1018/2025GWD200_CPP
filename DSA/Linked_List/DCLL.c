#include <stdio.h>
#include <stdlib.h>

// struct

struct Node
{

    struct Node *prev;
    int data;
    struct Node *next;
};

int main()
{

    struct Node *head, *second, *third;

    // creat a node

    head = (struct Node *)malloc(sizeof(struct Node));
    second = (struct Node *)malloc(sizeof(struct Node));
    third = (struct Node *)malloc(sizeof(struct Node));

    // assigning data

    head->data = 10;
    second->data = 20;
    third->data = 30;

    // connecting -> next

    head->next = second;
    second->next = third;
    third->next = head;

    // connecting -> prev

    head->prev = third;
    second->prev = head;
    third->prev = second;

    // frowad traversal

    struct Node *temp = head;

    printf("\nForward Circular Doubly Linked List :");

    if (head != NULL)
    {
        do
        {
            printf("%d -> ", temp->data);
            temp = temp->next;
        } while (temp != head);
    }

    printf("(Back to Head)");

    temp = third;
    printf("\nBackward Circular Doubly Linked List :");

    if (head != NULL)
    {
        do
        {
            printf("%d -> ", temp->data);
            temp = temp->next;
        } while (temp != third);
    }

    printf("(Back to Last Node :))");

    free(head);
    free(second);
    free(third);

    return 0;
}