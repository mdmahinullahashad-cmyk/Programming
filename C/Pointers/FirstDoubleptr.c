#include<stdio.h>
int main(){
    int a=10;
    int *p=&a;
    int **q=&p;
    printf("Value of a=%d\n",a);
    printf("Value of *p=%d\n",*p);
    printf("Value of **q=%d\n",**q);
    printf("Address of a=%p\n",&a);
    printf("Address of p=%p\n",&p);
    printf("Address of q=%p\n",&q);
    return 0;
}