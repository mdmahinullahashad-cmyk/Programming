#include<stdio.h>
#include<math.h>
int main(){
float x;
printf("Enter a floating point number=");
scanf("%f",&x);
double a=ceil(x);
double b=floor(x);
double c=fabs(x);
printf("%0.3lf %0.3lf %0.3lf",a,b,c);
return 0;
}
