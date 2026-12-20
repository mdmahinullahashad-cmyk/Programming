#include<stdio.h>
int main(){
    int year;
    printf("Enter a value of year=");
    scanf("%d",&year);
    if(year%400==0)
    printf("Leap Year\n");
    else if(year%4==0 && year%100!=0)
    printf("Leap Year\n");
    else
    printf("Not a leap year\n");
    return 0;
}