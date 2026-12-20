#include<stdio.h>
void fibonacci(int n){
    int first=0,second=1,fibo;
    for(int i=1;i<=n;i++){
        printf("%d ",first);
        fibo=first+second;
        first=second;
        second=fibo;
    }
}
int main(){
    int n;
    printf("Enter number of terms=");
    scanf("%d",&n);
    fibonacci(n);
    return 0;
}