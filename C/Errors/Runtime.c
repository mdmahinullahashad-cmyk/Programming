/*
#include<stdio.h>
int main(){
int a=10;
int b=0;
printf("%d",a/b);
return 0;
}
*/
#include<stdio.h>
int main(){
    int a=10;
    int b=0;
    if(b!=0)
    printf("%d",a/b);
    else
    printf("Cannot divide by zero\n");
    return 0;
}