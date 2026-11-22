#include <stdio.h>
int main()
{
    int graph[20][20], visited[20] = {0};
    int queue[20], n, i, j;
    int front = 0, rear = -1, start;
    printf("Enter number of vertices: ");
    scanf("%d", &n);
    printf("Enter adjacency matrix:\n");
    for(i = 0; i < n; i++)
    {

        for(j = 0; j < n; j++)
        {
            scanf("%d", &graph[i][j]);
        }
    }
    printf("Enter starting vertex: ");
    scanf("%d", &start);
    visited[start] = 1;
    queue[++rear] = start;
    printf("BFS Traversal: ");
    while(front <= rear)
    {
        int v = queue[front++];
        printf("%d ", v);
        for(i = 0; i < n; i++)
        {
            if(graph[v][i] == 1 && visited[i] == 0)
            {
                visited[i] = 1;
                queue[++rear] = i;
            }
        }
    }
    return 0;
}
