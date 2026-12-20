#include<stdio.h>
void swap(int *a,int *b){
    *a=*a+*b;
    *b=*a-*b;
    *a=*a-*b;
}
int main(){
    int x=10,y=20;
    swap(&x,&y);
    printf("x = %d\n",x);
    printf("y = %d",y);
    return 0;
}