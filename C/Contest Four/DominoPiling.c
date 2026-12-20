#include<stdio.h>
int main(){
    int M,N,areaofRc,areaofD,NumofD;
    scanf("%d %d",&M,&N);
    areaofRc=M*N;
    areaofD=2*1;
    NumofD=areaofRc/areaofD;
    printf("%d\n",NumofD);
    return 0;
}