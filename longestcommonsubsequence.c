#include <stdio.h>
#include <string.h>

char X[50], Y[50];
int C[50][50];
char B[50][50];

void printLCS(int i, int j)
{
    if(i==0 || j==0)
        return;

    if(B[i][j]=='D') // Diagonal
    {
        printLCS(i-1,j-1);
        printf("%c", X[i-1]);
    }
    else if(B[i][j]=='U')
    {
        printLCS(i-1,j);
    }
    else
    {
        printLCS(i,j-1);
    }
}

int main()
{
    printf("Enter String X: ");
    scanf("%s", X);

    printf("Enter String Y: ");
    scanf("%s", Y);

    int m=strlen(X);
    int n=strlen(Y);

    for(int i=0;i<=m;i++)
        C[i][0]=0;

    for(int j=0;j<=n;j++)
        C[0][j]=0;

    for(int i=1;i<=m;i++)
    {
        for(int j=1;j<=n;j++)
        {
            if(X[i-1]==Y[j-1])
            {
                C[i][j]=C[i-1][j-1]+1;
                B[i][j]='D';      // ↖
            }
            else if(C[i-1][j] >= C[i][j-1])
            {
                C[i][j]=C[i-1][j];
                B[i][j]='U';      // ↑
            }
            else
            {
                C[i][j]=C[i][j-1];
                B[i][j]='L';      // ←
            }
        }
    }

    printf("\nLength Table:\n\n");

    for(int i=0;i<=m;i++)
    {
        for(int j=0;j<=n;j++)
            printf("%3d ",C[i][j]);

        printf("\n");
    }

    printf("\nArrow Table:\n\n");

    for(int i=1;i<=m;i++)
    {
        for(int j=1;j<=n;j++)
        {
            if(B[i][j]=='D')
                printf(" \\ ");

            else if(B[i][j]=='U')
                printf(" | ");

            else
                printf(" - ");
        }
        printf("\n");
    }

    printf("\nLength of LCS = %d\n",C[m][n]);

    printf("LCS String = ");
    printLCS(m,n);

    printf("\n");

    return 0;
}