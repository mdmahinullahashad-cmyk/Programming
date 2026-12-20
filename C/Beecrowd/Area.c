#include<stdio.h>
#define pi 3.14159
int main(){
    double A,B,C,triangle,circle,trapez,square,rectangle;
    scanf("%lf %lf %lf",&A,&B,&C);
    triangle=0.5*A*C;
    circle=pi*C*C;
    trapez=0.5*(A+B)*C;
    square=B*B;
    rectangle=A*B;
    printf("TRIANGULO: %.3lf\n",triangle);
    printf("CIRCULO: %.3lf\n",circle);
    printf("TRAPEZIO: %.3lf\n",trapez);
    printf("QUADRADO: %.3lf\n",square);
    printf("RETANGULO: %.3lf\n",rectangle);
    return 0;
}