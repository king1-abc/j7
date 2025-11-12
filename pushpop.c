#include <stdio.h>
#include <conio.h>

#define MAX 50  // Maximum stack size

int stack[MAX];
int top = -1;

// Function declarations
void push();
void pop();
void peek();
void display();

void main()
{
    int choice;
    clrscr();  // Clear screen for Turbo C++

    while (1)
    {
        printf("\n--- STACK OPERATIONS USING ARRAY ---\n");
        printf("1. PUSH\n");
        printf("2. POP\n");
        printf("3. PEEK\n");
        printf("4. DISPLAY\n");
        printf("5. EXIT\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1: push(); break;
            case 2: pop(); break;
            case 3: peek(); break;
            case 4: display(); break;
            case 5:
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

// PUSH function
void push()
{
    int value;
    if (top == MAX - 1)
    {
        printf("\nStack Overflow! Cannot insert.");
    }
    else
    {
        printf("Enter value to push: ");
        scanf("%d", &value);
        top++;
        stack[top] = value;
        printf("Value %d added to stack.", value);
    }
}

// POP function
void pop()
{
    if (top == -1)
    {
        printf("\nStack Underflow! No element to pop.");
    }
    else
    {
        printf("Popped value: %d", stack[top]);
        top--;
    }
}

// PEEK function
void peek()
{
    if (top == -1)
    {
        printf("\nStack is empty!");
    }
    else
    {
        printf("Top element: %d", stack[top]);
    }
}

// DISPLAY function
void display()
{
    int i;
    if (top == -1)
    {
        printf("\nStack is empty!");
    }
    else
    {
        printf("\nStack elements:\n");
        for (i = top; i >= 0; i--)
        {
            printf("%d\n", stack[i]);
        }
    }
}
