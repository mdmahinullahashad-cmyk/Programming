#include<stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
        int a,b,c;
        scanf("%d %d %d",&a,&b,&c);
        if(a==c){
            printf("%d\n",b);
        }
        else if(b==a){
            printf("%d\n",c);
        }
         else{
            printf("%d\n",a);
        }
    }
    return 0;
}