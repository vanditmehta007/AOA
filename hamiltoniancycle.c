#include <stdio.h>

int G[20][20],x[20];

int nextValue(int k,int n)
{
    while(1)
    {
        x[k]=(x[k]+1)%(n+1);

        if(x[k]==0)
            return 0;

        if(G[x[k-1]][x[k]])
        {
            int j;

            for(j=1;j<k;j++)
                if(x[j]==x[k])
                    break;

            if(j==k)
            {
                if(k<n ||
                   (k==n && G[x[n]][x[1]]))
                    return 1;
            }
        }
    }
}

void hamiltonian(int k,int n)
{
    while(nextValue(k,n))
    {
        if(k==n)
        {
            for(int i=1;i<=n;i++)
                printf("%d ",x[i]);

            printf("%d\n",x[1]);
        }
        else
            hamiltonian(k+1,n);
    }
}

int main()
{
    int n;

    scanf("%d",&n);

    for(int i=1;i<=n;i++)
        for(int j=1;j<=n;j++)
            scanf("%d",&G[i][j]);

    x[1]=1;

    hamiltonian(2,n);
}