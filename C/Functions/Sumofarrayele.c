#include<stdio.h>
int sumarray(int a[],int n){
    int i,sum=0;
    for(i=0;i<n;i++){
        sum=sum+a[i];
    }
    return sum;
}
int main(){
    int a[100],n,i,result;
    printf("Enter array size:");
    scanf("%d",&n);
    printf("Enter array elements:");
    for(i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    result=sumarray(a,n);
    printf("Sum=%d",result);
    return 0;
}