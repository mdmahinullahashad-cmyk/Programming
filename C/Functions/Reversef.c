#include<stdio.h>
void reverseInteger(int n){
    int reverse=0;
    int digit;
    while(n!=0){
        digit=n%10;
        reverse=reverse*10+digit;
        n=n/10;
    }
    printf("Reverse=%d\n",reverse);
}
int main(){
    int n;
    printf("Enter a number=");
    scanf("%d",&n);
    reverseInteger(n);
    return 0;
}