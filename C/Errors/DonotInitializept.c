/*
#include<stdio.h>
int main(){
int *p;
*p=10;
}
*/
#include<stdio.h>
int main(){
    int a;
    int *p=&a;
    *p=10;
    printf("%p",&a);
    return 0;
}