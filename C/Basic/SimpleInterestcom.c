#include<stdio.h>
#include<math.h>
int main(){
int principle,time,rate;
printf("Input the value of principle=");
scanf("%d",&principle);
printf("Input the value of time=");
scanf("%d",&time);
printf("Input the value of rate=");
scanf("%d",&rate);
int simpleinterest;
simpleinterest=(principle*time*rate)/100;
printf("\n The simple interest is=%d",simpleinterest);
int compoundinterest;
compoundinterest=(pow((1+(principle/100)),time))*principle;
printf("\n The compound interest is=%d",compoundinterest);
return 0;
}
