#include <stdio.h>

struct Edge {
    int u,v,w;
};

int parent[20];

int find(int i)
{
    while(parent[i])
        i=parent[i];
    return i;
}

int uni(int i,int j)
{
    if(i!=j)
    {
        parent[j]=i;
        return 1;
    }
    return 0;
}

int main()
{
    int n,e;

    printf("Vertices: ");
    scanf("%d",&n);

    printf("Edges: ");
    scanf("%d",&e);

    struct Edge edge[e];

    for(int i=0;i<e;i++)
    {
        printf("u v weight: ");
        scanf("%d%d%d",&edge[i].u,&edge[i].v,&edge[i].w);
    }

    //bubble sort the edges.
    for(int i=0;i<e-1;i++)
    {
        for(int j=0;j<e-i-1;j++)
        {
            if(edge[j].w > edge[j+1].w)
            {
                struct Edge t=edge[j];
                edge[j]=edge[j+1];
                edge[j+1]=t;
            }
        }
    }

    int cost=0;

    printf("\nSelected Edges:\n");

    for(int i=0;i<e;i++)
    {
        int a=find(edge[i].u);
        int b=find(edge[i].v);

        if(uni(a,b))
        {
            printf("%d -- %d = %d\n",
                   edge[i].u,
                   edge[i].v,
                   edge[i].w);

            cost+=edge[i].w;
        }
    }

    printf("Minimum Cost=%d\n",cost);
}