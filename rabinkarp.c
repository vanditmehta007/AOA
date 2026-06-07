#include <stdio.h>
#include <string.h>
#include <math.h>

#define d 256
#define q 101

int main()
{
    char text[100], pattern[100];

    printf("Enter Text: ");
    scanf("%s",text);

    printf("Enter Pattern: ");
    scanf("%s",pattern);

    int n=strlen(text);
    int m=strlen(pattern);

    int p=0;
    int t=0;
    int h=1;

    for(int i=0;i<m-1;i++)
        h=(h*d)%q;

    for(int i=0;i<m;i++)
    {
        p=(d*p+pattern[i])%q;
        t=(d*t+text[i])%q;
    }

    for(int i=0;i<=n-m;i++)
    {
        printf("Window %d Hash=%d\n",i,t);

        if(p==t)
        {
            int j;

            for(j=0;j<m;j++)
            {
                if(text[i+j]!=pattern[j])
                    break;
            }

            if(j==m)
                printf("Pattern found at index %d\n",i);
        }

        if(i<n-m)
        {
            t=(d*(t-text[i]*h)+text[i+m])%q;

            if(t<0)
                t=t+q;
        }
    }

    return 0;
}