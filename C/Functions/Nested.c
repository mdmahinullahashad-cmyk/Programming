#include<stdio.h>
double square(double c){
    return c*c;
}
double myfunction(double a,double b){
    return square(a)+square(b);
}
int main(){
    double x=4,y=5;
    printf("Addition of squares of %f and %f=%f\n",x,y,myfunction(x,y));
    return 0;
}