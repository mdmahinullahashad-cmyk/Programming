#include<stdio.h>
int main(){
    int n,h,a,width=0;
    scanf("%d%d",&n,&h);
    for(int i=0;i<n;i++){
        scanf("%d",&a);
        if(a>h){
            width=width+2;
        }
        else{
            width=width+1;
        }
    }
    printf("%d\n",width);
    return 0;
}