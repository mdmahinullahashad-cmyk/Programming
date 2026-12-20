#include<stdio.h>
typedef struct{
    int real;
    int img;
}complex;
complex add(complex a,complex b){
    complex result;
result.real=a.real+b.real;
result.img=a.img+b.img;
return result;
}
int main(){
    complex n1={3,5};
    complex n2={7,4};
    complex sum=add(n1,n2);
    printf("Sum = %d+%di\n",sum.real,sum.img);
    return 0;
}