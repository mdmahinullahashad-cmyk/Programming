#include<stdio.h>
#include<math.h>
int main(){
double x;
scanf("%lf",&x);
double y=2*pow((cos(x)),2)-sqrt(3)*sin(x)+log(x/2);
printf("%lf",y);
return 0;
}
