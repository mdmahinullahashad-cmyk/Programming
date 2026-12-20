/*#include<stdio.h>
int main(){
    int a=10,b=20;
    int *p=&a;
    int *q=&b;
    int sum=*p+*q;
    printf("Sum=%d",sum);
    return 0;
}
    */
#include<stdio.h>
void sum(int *p, int *q){
    int result;
    result=*p+*q;
    printf("Sum = %d",result);
}   
int main(){
    int a=20,b=40;
    sum(&a,&b);
    return 0;
}