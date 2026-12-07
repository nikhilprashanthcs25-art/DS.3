#include <stdio.h>

int a[20][20], visited[20], n;

void dfs(int v)
{
    int i;

    visited[v] = 1;

    for(i = 1; i <= n; i++)
    {
        if(a[v][i] == 1 && visited[i] == 0)
            dfs(i);
    }
}

int main()
{
    int m, i, u, v;

    printf("Enter number of vertices and edges: ");
    scanf("%d%d", &n, &m);

    printf("Enter edges:\n");

    for(i = 0; i < m; i++)
    {
        scanf("%d%d", &u, &v);
        a[u][v] = 1;
        a[v][u] = 1;
    }

    dfs(1);

    for(i = 1; i <= n; i++)
    {
        if(visited[i] == 0)
        {
            printf("Graph is not connected");
            return 0;
        }
    }

    printf("Graph is connected");

    return 0;
}
