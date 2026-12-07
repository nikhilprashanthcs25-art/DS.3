#include <stdio.h>

int a[20][20], visited[20], n;

void bfs(int start)
{
    int q[20], front = 0, rear = 0;
    int v, i;

    visited[start] = 1;
    q[rear++] = start;

    printf("BFS Traversal: ");

    while(front < rear)
    {
        v = q[front++];
        printf("%d ", v);

        for(i = 1; i <= n; i++)
        {
            if(a[v][i] == 1 && visited[i] == 0)
            {
                visited[i] = 1;
                q[rear++] = i;
            }
        }
    }
}

int main()
{
    int m, i, u, v, start;

    printf("Enter number of vertices and edges: ");
    scanf("%d%d", &n, &m);

    printf("Enter edges:\n");

    for(i = 0; i < m; i++)
    {
        scanf("%d%d", &u, &v);
        a[u][v] = 1;
        a[v][u] = 1;
    }

    printf("Enter starting vertex: ");
    scanf("%d", &start);

    bfs(start);

    return 0;
}

