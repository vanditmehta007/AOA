#include <stdio.h>

int main()
{
    int n, key;

    printf("Enter size of array: ");
    scanf("%d", &n);

    int arr[n];

    printf("Enter sorted elements:\n");
    for(int i=0;i<n;i++)
        scanf("%d",&arr[i]);

    printf("Enter element to search: ");
    scanf("%d",&key);

    int low=0, high=n-1;

    while(low<=high)
    {
        int mid=(low+high)/2;

        printf("\nlow=%d high=%d mid=%d arr[mid]=%d\n",
                low,high,mid,arr[mid]);

        if(arr[mid]==key)
        {
            printf("\nElement found at index %d\n",mid);
            return 0;
        }
        else if(arr[mid]<key)
            low=mid+1;
        else
            high=mid-1;
    }

    printf("\nElement not found\n");

    return 0;
}