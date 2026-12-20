/*#include<stdio.h>
#include<stdlib.h>
int main(){
    int a,row,col;
    for(int i=1;i<=5;i++){
        for(int j=1;j<=5;j++){
            scanf("%d",&a);
            if(a==1){
                row=i;
                col=j;
            }
        }
    }
    printf("%d\n",abs(row-3)+abs(col-3));
    return 0;
}*/
#include<stdio.h>
int main(){
    int a,row=0,col=0;
    for(int i=1;i<=5;i++){
        for(int j=1;j<=5;j++){
            scanf("%d",&a);
            if(a==1){
                row=i;
                col=j;
            }
        }
    }
    int r=row-3;
    int c=col-3;
    if(r<0)r=-r;
    if(c<0)c=-c;
    printf("%d\n",r+c);
    return 0;
}
