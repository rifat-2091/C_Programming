#include<stdio.h>
int main(){
    int n;
    printf("Enter the size: ");
    scanf("%d",&n);
    int arr[n];
    printf("\nEnter the value: ");
    for (int i = 0; i < n; i++)
    {
        scanf("%d",&arr[i]);
    }
    int res;
    for(int i=0;i<n;i++){
            if(arr[i]>arr[i+1]){
                res = arr[i];
            }
    }
    printf("The largest number is: %d", res);
    return 0;
}