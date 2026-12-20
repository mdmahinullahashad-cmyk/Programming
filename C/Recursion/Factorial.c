#include<stdio.h>
long long int fact(int n){
    if(n>=1){
    return n*fact(n-1);
}
else{
    return 1;
 }
}
int main(){
    int num;
    long long int result;
    printf("Enter a number:");
    scanf("%d",&num);
    result=fact(num);
    printf("Result=%lld",result);
    return 0;
}