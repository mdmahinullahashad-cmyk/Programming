#include<stdio.h>
int main(){
    int num,digit,reverse=0;
    printf("Enter a number=");
    scanf("%d",&num);
    while(num!=0){
        digit=num%10;
        reverse=reverse*10+digit;
        num=num/10;
    }
    printf("Reverse number is=%d\n",reverse);
    return 0;
}