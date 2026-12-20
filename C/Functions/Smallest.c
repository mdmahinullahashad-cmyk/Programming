#include<stdio.h>
int smallest(int a[],int n){
    int i,smallest=a[0];
    for(i=0;i<n;i++){
        if(a[i]<smallest){
            smallest=a[i];
        }
    }
    return smallest;
}
int main(){
    int a[100],n,i;
    printf("Enter size:");
    scanf("%d",&n);
    printf("Enter array elements:");
    for(i=0;i<n;i++){
    scanf("%d",&a[i]);
    }
    printf("Smallest=%d",smallest(a,n));
    return 0;
}