#include<stdio.h>
int main(){
    int i,n;
    long long factorial=1;
    printf("Enter a value of n=");
    scanf("%d",&n);
    for(i=1;i<=n;i++){
        factorial=factorial*i;
    }
    printf("The factorial is=%lld\n",factorial);
    return 0;
}