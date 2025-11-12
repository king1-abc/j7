#include <stdio.h>
#include <conio.h>

#define SIZE 10

int hashTable[SIZE];
int valueTable[SIZE];

// Initialize hash table
void initHashTable()
{
    int i;
    for (i = 0; i < SIZE; i++)
    {
        hashTable[i] = -1;
        valueTable[i] = -1;
    }
}

// Hash function (Division method)
int hashFunction(int key)
{
    return key % SIZE;
}

// Insert key and value
void insert(int key, int value)
{
    int index = hashFunction(key);

    while (hashTable[index] != -1)
    {
        index = (index + 1) % SIZE; // Linear probing
    }

    hashTable[index] = key;
    valueTable[index] = value;
    printf("Inserted at index %d\n", index);
}

// Search key
void search(int key)
{
    int index = hashFunction(key);
    int start = index;

    while (hashTable[index] != -1)
    {
        if (hashTable[index] == key)
        {
            printf("Key %d found at index %d with value %d\n", key, index, valueTable[index]);
            return;
        }
        index = (index + 1) % SIZE;

        if (index == start)
            break;
    }

    printf("Key %d not found!\n", key);
}

// Display table
void display()
{
    int i;
    printf("\nIndex\tKey\tValue\n");
    printf("---------------------\n");
    for (i = 0; i < SIZE; i++)
    {
        if (hashTable[i] != -1)
            printf("%d\t%d\t%d\n", i, hashTable[i], valueTable[i]);
        else
            printf("%d\t-\t-\n", i);
    }
}

void main()
{
    int choice, key, value;

    clrscr(); // Clear screen

    initHashTable();

    while (1)
    {
        printf("\n=== Hash Table using Division Method ===\n");
        printf("1. Insert (key, value)\n");
        printf("2. Search (key)\n");
        printf("3. Display Table\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            printf("\nEnter Key (integer): ");
            scanf("%d", &key);
            printf("Enter Value (integer): ");
            scanf("%d", &value);
            insert(key, value);
            break;

        case 2:
            printf("\nEnter Key to Search: ");
            scanf("%d", &key);
            search(key);
            break;

        case 3:
            display();
            break;

        case 4:
            printf("\nExiting program...\n");
            getch();
            return;

        default:
            printf("\nInvalid choice! Try again.\n");
        }
    }
}
