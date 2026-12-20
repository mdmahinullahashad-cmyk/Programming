#include<stdio.h>
#include<math.h>
#define pie 3.1416
int main(){
int radius;
printf("Enter a value of radius=");
scanf("%d",&radius);
int diameter;
diameter=2*radius;
printf("The diameter is=%d\n",diameter);
int circumference;
circumference=2*pie*radius;
printf("The circumference is=%d\n",circumference);
float area;
area=pow(radius,2)*pie;
printf("The area is=%d\n",area);
return 0;
}
