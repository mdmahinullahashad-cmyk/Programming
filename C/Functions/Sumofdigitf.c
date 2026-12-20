#include<stdio.h>
void sumofdigit(int n){
    int sum=0,digit;
    while(n!=0){
        digit=n%10;
        sum=sum+digit;
        n=n/10;
    }
    printf("Sum of digit is=%d",sum);
}
int main(){
    int n;
    printf("Enter a number=");
    scanf("%d",&n);
    sumofdigit(n);
    return 0;
}