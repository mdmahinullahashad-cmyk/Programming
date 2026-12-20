#include<stdio.h>
int main(){
    int unit;
    double bill=0;
    printf("Enter unit=");
    scanf("%d",&unit);
    if(unit<=100){
        bill=unit*5;
    }
    else if(unit<=200){
        bill=100*5;
        bill=(unit-100)*7+bill;
    }
    else{
        bill=100*5;
        bill=bill+(100*7);
        bill=(unit-200)*10+bill;
    }
    printf("Your bill is=%.2lf\n",bill);
    return 0;
}