#include<stdio.h>
#include<math.h>
int main(){
    int n1,n2;
    printf("Enter a number:");
    scanf("%d",&n1);
    if(n1>0){
        n2=sqrt(n1);
        printf("Square root of %d is:%d\n",n1,n2);
    }
    return 0;
}