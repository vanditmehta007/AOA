#include <stdio.h>

int binarySearch(int arr[], int low, int high, int key)
{
    if(low > high)
        return -1;

    int mid = (low + high) / 2;

    printf("low=%d high=%d mid=%d arr[mid]=%d\n",
           low, high, mid, arr[mid]);

    if(arr[mid] == key)
        return mid;

    if(arr[mid] < key)
        return binarySearch(arr, mid + 1, high, key);

    return binarySearch(arr, low, mid - 1, key);
}

int main()
{
    int n, key;

    printf("Enter size: ");
    scanf("%d", &n);

    int arr[n];

    printf("Enter sorted array:\n");
    for(int i=0;i<n;i++)
        scanf("%d",&arr[i]);

    printf("Enter key: ");
    scanf("%d",&key);

    int pos = binarySearch(arr,0,n-1,key);

    if(pos==-1)
        printf("Element Not Found\n");
    else
        printf("Element Found at Index %d\n",pos);

    return 0;
}