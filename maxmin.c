#include<stdio.h>

void maxmin(int arr[], int low,  int high, int *max, int *min){
    if(low == high){
        *max = *min = arr[low];
    }
    else if(low == high -1){
        if(arr[low] > arr[high]){
            *max = arr[low];
            *min = arr[high];
        }
        else{
            *min = arr[low];
            *max = arr[high];
        }
        return;
    }
    int mid = (low+high)/2;
    int max1,min1,max2,min2;
    maxmin(arr,low,mid,&max1,&min1);
    maxmin(arr,mid+1,high,&max2,&min2);

    *max = (max1>max2)?max1:max2;
    *min = (min1<min2)?min1:min2;
}

int main(){
    int n;

    printf("Enter n: ");
    scanf("%d",&n);

    int arr[n];

    for(int i=0 ;i<n; i++){
        scanf("%d", arr[i]);
    }
    int max,min;

    maxmin(arr,0,n-1,&max,&min);

    printf("Max = %d\n", max);
    printf("Min= %d\n", min);
}