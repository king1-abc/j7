#include <stdio.h>
#include <conio.h>
#include <alloc.h>  // For malloc() in Turbo C

// Structure for a singly linked list node
struct Node
{
    int data;
    struct Node *next;
};

void main()
{
    struct Node *head = NULL, *newNode, *temp;
    int choice = 1;
    int value;

    clrscr();  // Clear screen for Turbo C
    printf("=== Singly Linked List Creation & Traversal ===\n");

    // Creating Linked List
    while (choice)
    {
        newNode = (struct Node *)malloc(sizeof(struct Node));

        if (newNode == NULL)
        {
            printf("Memory allocation failed!\n");
            break;
        }

        printf("\nEnter data for node: ");
        scanf("%d", &value);

        newNode->data = value;
        newNode->next = NULL;

        if (head == NULL)
        {
            head = newNode;
            temp = head;
        }
        else
        {
            temp->next = newNode;
            temp = newNode;
        }

        printf("Do you want to add another node? (1 = Yes, 0 = No): ");
        scanf("%d", &choice);
    }

    // Display Linked List
    printf("\nLinked List Elements:\n");
    temp = head;

    if (temp == NULL)
    {
        printf("List is empty!");
    }
    else
    {
        while (temp != NULL)
        {
            printf("%d -> ", temp->data);
            temp = temp->next;
        }
        printf("NULL");
    }

    getch();  // Hold screen
}
