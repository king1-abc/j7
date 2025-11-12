#include <stdio.h>
#include <conio.h>

void main()
{
    int adj[20][20];   // Adjacency matrix (max 20 vertices)
    int vertices, edges;
    int i, j, src, dest;

    clrscr(); // Clear screen for Turbo C

    printf("=== Graph using Adjacency Matrix ===\n");
    printf("Enter number of vertices: ");
    scanf("%d", &vertices);

    printf("Enter number of edges: ");
    scanf("%d", &edges);

    // Initialize adjacency matrix with 0
    for (i = 0; i < vertices; i++)
    {
        for (j = 0; j < vertices; j++)
        {
            adj[i][j] = 0;
        }
    }

    printf("\nEnter edges (source destination):\n");
    for (i = 0; i < edges; i++)
    {
        printf("Edge %d: ", i + 1);
        scanf("%d %d", &src, &dest);

        adj[src][dest] = 1;  // Directed graph

        // Uncomment below line for Undirected graph
        // adj[dest][src] = 1;
    }

    // Display Adjacency Matrix
    printf("\nAdjacency Matrix:\n\n");

    printf("    ");  // space for index column
    for (i = 0; i < vertices; i++)
        printf("%3d", i);
    printf("\n");

    for (i = 0; i < vertices; i++)
    {
        printf("%3d ", i);
        for (j = 0; j < vertices; j++)
        {
            printf("%3d", adj[i][j]);
        }
        printf("\n");
    }

    getch(); // Hold screen
}
