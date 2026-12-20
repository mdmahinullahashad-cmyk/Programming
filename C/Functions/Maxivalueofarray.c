#include<stdio.h>
int maximum(int arr[],int n){
    int max=arr[0];
    for(int i=1;i<n;i++){
        if(arr[i]>max){
            max=arr[i];
        }
    }
    return max;
}
int main(){
    int n;
    printf("Size of array=");
    scanf("%d",&n);
    int arr[n];
    for(int index=0;index<n;index++){
        printf("Numbers[%d]=",index);
        scanf("%d",&arr[index]);
    }
    printf("Maximum=%d",maximum(arr,n));
    return 0;
}