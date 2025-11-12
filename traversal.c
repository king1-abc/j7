#include <stdio.h>
#include <conio.h>
#include <alloc.h>
#include <string.h>

// Structure for tree node
struct Node
{
    char data;
    struct Node *left, *right;
};

// Create a new tree node
struct Node *createNode(char data)
{
    struct Node *newNode;
    newNode = (struct Node *)malloc(sizeof(struct Node));
    newNode->data = data;
    newNode->left = NULL;
    newNode->right = NULL;
    return newNode;
}

// Check if character is an operator
int isOperator(char ch)
{
    if (ch == '+' || ch == '-' || ch == '*' || ch == '/' || ch == '^')
        return 1;
    return 0;
}

// Stack for tree nodes
struct Node *stack[50];
int top = -1;

void push(struct Node *node)
{
    stack[++top] = node;
}

struct Node *pop()
{
    if (top == -1)
        return NULL;
    return stack[top--];
}

// Construct expression tree from prefix expression
struct Node *constructTree(char prefix[])
{
    int i;
    int len = strlen(prefix);
    struct Node *node, *node1, *node2;

    // Traverse prefix expression from right to left
    for (i = len - 1; i >= 0; i--)
    {
        if (!isOperator(prefix[i]))  // Operand
        {
            node = createNode(prefix[i]);
            push(node);
        }
        else // Operator
        {
            node = createNode(prefix[i]);
            node1 = pop();
            node2 = pop();

            node->left = node1;
            node->right = node2;

            push(node);
        }
    }

    return pop(); // Root node
}

// Postorder Traversal (L → R → Root)
void postorder(struct Node *root)
{
    if (root == NULL)
        return;
    postorder(root->left);
    postorder(root->right);
    printf("%c", root->data);
}

void main()
{
    char prefix[50];
    struct Node *root;

    clrscr();

    printf("=== Expression Tree Construction ===\n");
    printf("Convert Prefix Expression to Postorder\n\n");

    printf("Enter a Prefix Expression (example: +--a*bc/def): ");
    scanf("%s", prefix);

    root = constructTree(prefix);

    printf("\nPostorder Traversal: ");
    postorder(root);

    getch();
}
