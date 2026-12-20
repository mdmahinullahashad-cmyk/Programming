#include<stdio.h>
#include<string.h>
#include<stdlib.h>
int main(){
    char str[]="15.20";
    double num=atof(str);
    printf("%lf",num);
    return 0;
}