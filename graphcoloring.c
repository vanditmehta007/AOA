#include <stdio.h>

int G[20][20];
int x[20];
int n,m;

void nextColor(int k)
{
    while(1)
    {
        x[k]=(x[k]+1)%(m+1);

        if(x[k]==0)
            return;

        int j;

        for(j=1;j<=n;j++)
        {
            if(G[k][j] && x[k]==x[j])
                break;
        }

        if(j==n+1)
            return;
    }
}

void mColoring(int k)
{
    while(1)
    {
        nextColor(k);

        if(x[k]==0)
            return;

        if(k==n)
        {
            printf("Solution: ");

            for(int i=1;i<=n;i++)
                printf("%d ",x[i]);

            printf("\n");
        }
        else
            mColoring(k+1);
    }
}

int main()
{
    printf("Enter number of vertices: ");
    scanf("%d",&n);

    printf("Enter adjacency matrix:\n");

    for(int i=1;i<=n;i++)
        for(int j=1;j<=n;j++)
            scanf("%d",&G[i][j]);

    printf("Enter number of colors: ");
    scanf("%d",&m);

    for(int i=1;i<=n;i++)
        x[i]=0;

    mColoring(1);

    return 0;
}