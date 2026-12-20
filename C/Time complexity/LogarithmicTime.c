#include<stdio.h>
int main(){
    int n;
    printf("Enter a value of n:");
    scanf("%d",&n);
    while(n>1){
        printf("%d ",n);
        n=n/2;
    }
    return 0;
}
//Protiber n ka half korla logarithmic complexity pawa jay