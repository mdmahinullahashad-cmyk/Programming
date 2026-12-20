#include<stdio.h>
int main(){
    int k,n,w,b,p=0;
    int i;
    scanf("%d%d%d",&k,&n,&w);
    for(i=0;i<=w;i++){
        p=p+i*k;
    }
    b=p-n;
    if(b<0){
        b=0;
    }
    printf("%d\n",b);
    return 0;
}