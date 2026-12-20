#include<stdio.h>
int main(){
    int a;
    float b;
    double c;
    char d;
    printf("int:%zu bytes\n",sizeof(a));
    printf("float:%zu bytes\n",sizeof(b));
    printf("double:%zu bytes\n",sizeof(c));
    printf("char:%zu bytes\n",sizeof(d));
    return 0;
}