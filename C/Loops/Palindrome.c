#include<stdio.h>
int main(){
    int num,inputnum,digit,reverse=0;
    printf("Enter the value of number=");
    scanf("%d",&num);
    num=inputnum;
    while(num!=0){
        digit=num%10;
        reverse=reverse*10+digit;
        num=num/10;
    }
    if(inputnum==reverse){
        printf("The number is palindrome");
    }
    else{
        printf("The number is not palindrome");
    }
    return 0;
}