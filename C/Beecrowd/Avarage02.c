#include<stdio.h>
int main(){
    double A,B,C,avarage;
    scanf("%lf %lf %lf",&A,&B,&C);
    avarage=(A*2+B*3+C*5)/10.0;
    printf("MEDIA = %.1lf\n",avarage);
    return 0;
}