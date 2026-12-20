#include<stdio.h>
int main(){
    int t,a,b;
    scanf("%d",&t);
    for(int i=1;i<=t;i++){
        scanf("%d %d",&a,&b);
        if(a<=b){
            printf("-1\n");
        }
        else{
            int x=a-b;
            if(x<b){
                printf("%d\n",x);
            }
            else{
                printf("%d\n",b);
            }
        }
    }
    return 0;
}