#include<stdio.h>
int main(){
    int n,x,p[101],i;
    scanf("%d",&n);
    for(i=1;i<=n;i++){
        scanf("%d",&x);
        p[x]=i;
    }
    for(i=1;i<=n;i++){
        printf("%d ",p[i]);
    }
    printf("\n");
    return 0;
}