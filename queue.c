#include <stdio.h>
#include <conio.h>

#define MAX 50   // Maximum size of the queue

int queue[MAX];
int front = -1, rear = -1;

// Function declarations
void enqueue();
void dequeue();
void display();

void main()
{
    int choice;
    clrscr(); // Clear screen for Turbo C++

    while (1)
    {
        printf("\n--- QUEUE OPERATIONS USING ARRAY ---\n");
        printf("1. ENQUEUE (Insert)\n");
        printf("2. DEQUEUE (Delete)\n");
        printf("3. DISPLAY Queue\n");
        printf("4. EXIT\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1: enqueue(); break;
            case 2: dequeue(); break;
            case 3: display(); break;
            case 4:
                printf("\nExiting program...");
                getch();
                return;
            default:
                printf("\nInvalid choice! Try again.");
        }
        getch();
        clrscr();
    }
}

// Function to insert an element in queue
void enqueue()
{
    int value;
    if (rear == MAX - 1)
    {
        printf("\nQueue Overflow! Cannot insert more elements.");
    }
    else
    {
        printf("Enter value to enqueue: ");
        scanf("%d", &value);

        if (front == -1)
            front = 0;

        rear++;
        queue[rear] = value;
        printf("Value %d inserted in queue.", value);
    }
}

// Function to delete an element from queue
void dequeue()
{
    if (front == -1 || front > rear)
    {
        printf("\nQueue Underflow! No elements to delete.");
    }
    else
    {
        printf("Deleted value: %d", queue[front]);
        front++;

        if (front > rear)  // Reset queue when empty
        {
            front = rear = -1;
        }
    }
}

// Function to display queue
void display()
{
    int i;
    if (front == -1)
    {
        printf("\nQueue is empty!");
    }
    else
    {
        printf("\nQueue elements are: ");
        for (i = front; i <= rear; i++)
        {
            printf("%d ", queue[i]);
        }
    }
}
