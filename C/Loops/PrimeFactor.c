#include<stdio.h>
int main(){
    int n=64;
    int m=2;
    printf("Prime factor of %d:\n",n);
    while(n>1){
        if(n%m==0){
            n=n/m;
            printf("%d ",m);
            continue;
        }
        if(m==2)
        m++;
        else
        m=m+2;
    }
    return 0;
}