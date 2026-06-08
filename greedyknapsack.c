#include <stdio.h>

struct Item
{
    int profit;
    int weight;
    float ratio;
};

int main()
{
    int n;

    printf("Enter number of items: ");
    scanf("%d",&n);

    struct Item item[n];

    for(int i=0;i<n;i++)
    {
        printf("Profit Weight: ");
        scanf("%d%d",
              &item[i].profit,
              &item[i].weight);

        item[i].ratio=
        (float)item[i].profit/
        item[i].weight;
    }

    //bubble sort in descending order.
    for(int i=0;i<n-1;i++)
    {
        for(int j=0;j<n-i-1;j++)
        {
            if(item[j].ratio <
               item[j+1].ratio)
            {
                struct Item t=item[j];
                item[j]=item[j+1];
                item[j+1]=t;
            }
        }
    }

    int capacity;

    printf("Enter Capacity: ");
    scanf("%d",&capacity);

    float totalProfit=0;

    printf("\nSelection Steps:\n");

    for(int i=0;i<n;i++)
    {
        if(capacity>=item[i].weight)
        {
            printf("Take Full Item %d\n",
                   i+1);

            capacity-=item[i].weight;

            totalProfit+=item[i].profit;
        }
        else
        {
            float fraction=
            (float)capacity/
            item[i].weight;

            printf("Take %.2f fraction of Item %d\n",
                   fraction,i+1);

            totalProfit+=
            item[i].profit*fraction;

            capacity=0;

            break;
        }
    }

    printf("\nMaximum Profit = %.2f\n",
           totalProfit);

    return 0;
}