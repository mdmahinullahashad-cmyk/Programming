#include<stdio.h>
typedef struct{
    int real;
    int img;
}complex;
complex add(complex a, complex b){
    complex result;
    result.real = a.real + b.real;
    result.img = a.img + b.img;
    return result;
}
int main(){
    complex n1, n2, sum;
    printf("Enter first complex number:\n");
    printf("Enter real part: ");
    scanf("%d", &n1.real);
    printf("Enter imaginary part: ");
    scanf("%d", &n1.img);
    printf("\nEnter second complex number:\n");
    printf("Enter real part: ");
    scanf("%d", &n2.real);
    printf("Enter imaginary part: ");
    scanf("%d", &n2.img);
    sum = add(n1, n2);
    printf("\nSum = %d+%di\n", sum.real, sum.img);
    return 0;
}