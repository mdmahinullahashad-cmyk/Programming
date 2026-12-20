#include<stdio.h>
#include<math.h>
int main(){
int numdays;
printf("The number of days=");
scanf("%d",&numdays);
int years=numdays/365;
int extradayes=numdays % 365;
int weeks=extradayes/7;
int days=extradayes% 7;
printf("\n The years is= %d",years);
printf("\n The week is= %d",weeks);
printf("\n The day is=%d",days);
return 0;
}
