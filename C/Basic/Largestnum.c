#include<stdio.h>
int main(){
    int a,b,c;
    printf("Enter the value of a,b & c:");
    scanf("%d %d %d",&a,&b,&c);
    if(a>b && a>c){
        printf("%d a is largest\n",a);
    }
    else if(b>a && b>c){
        printf("%d b is largest\n",b);
    }
    else{
        printf("%d c is largest\n",c);
    }
    return 0;
}