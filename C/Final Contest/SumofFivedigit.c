#include<stdio.h>
void sumofdigit(int n){
    int sum=0,digit;
    while(n!=0){
        digit=n%10;
        sum=sum+digit;
        n=n/10;
    }
    printf("%d\n",sum);
}
int main(){
    int n;
    scanf("%d",&n);
    sumofdigit(n);
    return 0;
}