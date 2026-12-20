/*#include<stdio.h>
int main(){
    int arr[5]={10,20,30,40,50};
    int *p=arr;
    int sum=0;
    for(int i=0;i<5;i++){
        sum=sum+*(p+i);
    }
    printf("SUM=%d\n",sum);
    return 0;
}
    */
#include<stdio.h>
int sumofarray(int *p,int n){
    int sum=0;
    for(int i=0;i<n;i++){
        sum=sum+*(p+i);
    }
    return sum;
}   
int main(){
    int arr[5]={10,20,30,40,50};
    int result=sumofarray(arr,5);
    printf("Sum of array=%d",result);
    return 0;
}