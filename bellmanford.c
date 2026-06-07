#include <stdio.h>

#define INF 9999

struct Edge
{
    int u,v,w;
};

int main()
{
    int V,E;

    printf("Vertices Edges: ");
    scanf("%d%d",&V,&E);

    struct Edge edge[E];

    for(int i=0;i<E;i++)
    {
        scanf("%d%d%d",
              &edge[i].u,
              &edge[i].v,
              &edge[i].w);
    }

    int source;

    printf("Source: ");
    scanf("%d",&source);

    int dist[V];

    for(int i=0;i<V;i++){
        dist[i]=INF;
    }

    dist[source]=0;

    for(int i=1;i<V;i++)
    {
        printf("\nIteration %d\n",i);

        for(int j=0;j<E;j++)
        {
            int u=edge[j].u;
            int v=edge[j].v;
            int w=edge[j].w;

            if(dist[u]!=INF &&
               dist[u]+w < dist[v])
            {
                dist[v]=dist[u]+w;
            }
        }

        for(int k=0;k<V;k++)
            printf("%d ",dist[k]);

        printf("\n");
    }

    printf("\nFinal Distances:\n");

    for(int i=0;i<V;i++)
        printf("%d -> %d = %d\n",
               source,i,dist[i]);
}