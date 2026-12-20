#include<stdio.h>
int largest(int a[],int n){
    int i,largest=a[0];
    for(i=0;i<n;i++){
        if(a[i]>largest){
            largest=a[i];
        }
    }
    return largest;
}
int main(){
    int a[100],n,i;
    printf("Enter size:");
    scanf("%d",&n);
    printf("Enter array elements:");
    for(i=0;i<n;i++){
    scanf("%d",&a[i]);
    }
    printf("Largest=%d",largest(a,n));
    return 0;
}