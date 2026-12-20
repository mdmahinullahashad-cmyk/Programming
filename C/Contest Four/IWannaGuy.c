#include<stdio.h>
int main(){
    int n,p,q;
    int level[10]={0};
    scanf("%d",&n);
    scanf("%d",&p);
    for(int i=0;i<p;i++){
        int x;
        scanf("%d",&x);
        level[x]=1;
    }
    scanf("%d",&q);
    for(int i=1;i<q;i++){
        int x;
        scanf("%d",&x);
        level[x]=1;
    }
    for(int i=1;i<=n;i++){
        if(level[i]==0){
            printf("Oh,my keyboard\n");
            return 0;
        }
    }
    printf("I become the guy\n");
    return 0;
}