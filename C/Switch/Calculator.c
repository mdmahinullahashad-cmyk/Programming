#include<stdio.h>
int main(){
    int a,b;
    char op;
    printf("Enter the value of a,op,b=");
    scanf("%d %c %d",&a,&op,&b);
    switch(op){
        case'+':
        printf("%d",a+b);
        break;
        case'-':
        printf("%d",a-b);
        break;
        case'*':
        printf("%d",a*b);
        break;
        case'/':
        if(b==0)
        printf("Can not divided by Zero");
        else
        printf("%d",a/b);
        break;
        case'%':
        printf("%d",a%b);
        break;
        default:
        printf("Invalid choice");

    }
    return 0;
}