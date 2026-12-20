#include<stdio.h>
int main(){
    int X,Y;
    float T,P;
    scanf("%d %d",&X,&Y);
    if(X==1)
    P=4.00;
    else if(X==2)
    P=4.50;
    else if(X==3)
    P=5.00;
    else if(X==4)
    P=2.00;
    else if(X==5)
    P=1.50;
    T=P*Y;
    printf("Total: R$ %.2f\n",T);
    return 0;
}