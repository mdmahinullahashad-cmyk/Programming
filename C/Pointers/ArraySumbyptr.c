#include<stdio.h>
int calculatesum(int *p,int n){
    int i,sum=0;
    for(i=0;i<n;i++){
        sum=sum+*(p+i);
    }
    return sum;
}
int main(){
    int arr[5]={10,20,30,40,50};
    printf("Sum = %d",calculatesum(arr,5));
    return 0;
}