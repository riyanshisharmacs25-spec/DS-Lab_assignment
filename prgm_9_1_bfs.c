/* Program 9(a): Breadth First Search - print the nodes reachable from a
   starting node using an adjacency matrix */
#include <stdio.h>
#define MAX 20

int a[MAX][MAX], visited[MAX], queue[MAX];
int n;

void bfs(int start)
{
    int front = 0, rear = -1, i, v;

    visited[start] = 1;
    queue[++rear] = start;

    printf("Nodes reachable from %d (BFS order): ", start);
    while (front <= rear)
    {
        v = queue[front++];
        printf("%d ", v);
        for (i = 0; i < n; i++)
        {
            if (a[v][i] == 1 && visited[i] == 0)
            {
                visited[i] = 1;
                queue[++rear] = i;
            }
        }
    }
    printf("\n");
}

int main()
{
    int i, j, start, flag = 0;

    printf("Enter number of nodes: ");
    scanf("%d", &n);
    printf("Enter adjacency matrix (%d rows):\n", n);
    for (i = 0; i < n; i++)
        for (j = 0; j < n; j++)
            scanf("%d", &a[i][j]);
    printf("Enter starting node: ");
    scanf("%d", &start);

    bfs(start);

    printf("Nodes not reachable: ");
    for (i = 0; i < n; i++)
        if (visited[i] == 0)
        {
            printf("%d ", i);
            flag = 1;
        }
    if (flag == 0)
        printf("none");
    printf("\n");
    return 0;
}
