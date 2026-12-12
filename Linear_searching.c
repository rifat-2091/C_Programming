#include<stdio.h>
int main(){
    int n;
    printf("Enter the array size: ");
    scanf("%d",&n);
    int arr[n];
    printf("\nEnter the array value: ");
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    int num;
    printf("\nEnter a number: ");
    scanf("%d",&num);
    int found = 0;
    for(int i=0;i<n;i++){
        if(arr[i]==num){
            printf("\n%d is found in the array \n",num);
            found = 1;
            break;
        }
    }
    if(!found){
        printf("Not foud in the array");
    }
    return 0;
}