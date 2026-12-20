#include<stdio.h>
void add(int num1,int num2){
    int sum;
    sum=num1+num2;
    printf("Sum=%d\n",sum);
}
int main(){
    int a,b;
    printf("Enter the value of num1 & num2=");
    scanf("%d %d",&a,&b);
    add(a,b);
    return 0;
}
