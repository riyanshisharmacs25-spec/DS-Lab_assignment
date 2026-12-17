/* Program 9(b): Depth First Search - check whether a graph is connected
   using an adjacency matrix */
#include <stdio.h>
#define MAX 20

int a[MAX][MAX], visited[MAX];
int n, count = 0;

void dfs(int v)
{
    int i;
    visited[v] = 1;
    count++;
    printf("%d ", v);
    for (i = 0; i < n; i++)
        if (a[v][i] == 1 && visited[i] == 0)
            dfs(i);
}

int main()
{
    int i, j, start;

    printf("Enter number of nodes: ");
    scanf("%d", &n);
    printf("Enter adjacency matrix (%d rows):\n", n);
    for (i = 0; i < n; i++)
        for (j = 0; j < n; j++)
            scanf("%d", &a[i][j]);
    printf("Enter starting node: ");
    scanf("%d", &start);

    printf("DFS order: ");
    dfs(start);
    printf("\n");

    printf("%d of %d nodes visited\n", count, n);
    if (count == n)
        printf("The graph is CONNECTED\n");
    else
        printf("The graph is NOT CONNECTED\n");
    return 0;
}
