#include<stdio.h>
int main(){
    int NUMBER,HOUR;
    float SALARY,AMOUNT;
    scanf("%d %d %f",&NUMBER,&HOUR,&AMOUNT);
    SALARY=HOUR*AMOUNT;
    printf("NUMBER = %d\n",NUMBER);
    printf("SALARY = U$ %.2f\n",SALARY);
   return 0;
}
