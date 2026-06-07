#include <stdio.h>

#define INF 9999

int main()
{
    int n;

    printf("Vertices: ");
    scanf("%d",&n);

    int cost[n][n];

    printf("Cost Matrix:\n");

    for(int i=0;i<n;i++)
        for(int j=0;j<n;j++)
            scanf("%d",&cost[i][j]);

  int source;

    printf("Source: ");
    scanf("%d",&source);

    int dist[n],visited[n],parent[n];

    for(int i=0;i<n;i++)
    {
        dist[i]=cost[source][i];
        visited[i]=0;
        if(cost[source][i]!= INF && i != source){
            parent[i]= source;
        }
        else parent[i]=-1;
    }

    dist[source]=0;
    visited[source]=1;
    parent[source]=-1;

        for(int count=1;count<n-1;count++)
    {
        int min=INF,next=-1;

        for(int i=0;i<n;i++)
        {
            if(!visited[i] && dist[i]<min)
            {
                min=dist[i];
                next=i;
            }
        }
                visited[next]=1;

        printf("Visited %d\n",next);

        for(int i=0;i<n;i++)
        {
            if(!visited[i] &&
               dist[next]+cost[next][i] < dist[i])
            {
                dist[i]=dist[next]+cost[next][i];
                parent[i]=next;
            }
        }
    }

        printf("\nShortest Distances:\n");

    for(int i=0;i<n;i++)
        printf("%d -> %d = %d\n",
               source,i,dist[i]);

        printf("\nParent Array:\n");

    for(int i=0;i<n;i++)
    {
        printf("Parent[%d] = %d\n",
               i,parent[i]);
    }
}