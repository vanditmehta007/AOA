#include <stdio.h>
#include <string.h>

void computeLPS(char pat[], int M, int lps[])
{
    int len=0;

    lps[0]=0;

    int i=1;

    while(i<M)
    {
        if(pat[i]==pat[len])
        {
            len++;
            lps[i]=len;
            i++;
        }
        else
        {
            if(len!=0)
                len=lps[len-1];
            else
            {
                lps[i]=0;
                i++;
            }
        }
    }
}

int main()
{
    char txt[100],pat[100];

    printf("Enter Text: ");
    scanf("%s",txt);

    printf("Enter Pattern: ");
    scanf("%s",pat);

    int M=strlen(pat);
    int N=strlen(txt);

    int lps[M];

    computeLPS(pat,M,lps);

    printf("\nLPS Array:\n");

    for(int i=0;i<M;i++)
        printf("%d ",lps[i]);

    printf("\n");

    int i=0,j=0;

    while(i<N)
    {
        if(pat[j]==txt[i])
        {
            i++;
            j++;
        }

        if(j==M)
        {
            printf("Pattern found at index %d\n",
                   i-j);

            j=lps[j-1];
        }
        else if(i<N &&
                pat[j]!=txt[i])
        {
            if(j!=0)
                j=lps[j-1];
            else
                i++;
        }
    }

    return 0;
}