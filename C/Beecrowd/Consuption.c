#include<stdio.h>
int main(){
    int X;
    float Y;
    double fuel;
    scanf("%d %f",&X,&Y);
    fuel=X/Y;
    printf("%.3lf km/l\n",fuel);
    return 0;
}