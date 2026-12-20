#include<stdio.h>
#include<stdlib.h>
int gcd(int a,int b){
    a=abs(a);
    b=abs(b);
    while(b!=0){
        int r=a%b;
        a=b;
        b=r;
    }
    return a;
}
int main(){
    int n;
    scanf("%d",&n);
    while(n--){
        int n1,d1,n2,d2;
        int num,den;
        char op;
        scanf("%d/%d %c %d/%d",&n1,&d1,&op,&n2,&d2);
        if(op=='+'){
            num=n1*d2+n2*d1;
            den=d1*d2;
        }
        else if(op=='-'){
            num=n1*d2-n2*d1;
            den=d1*d2;
        }
        else if(op=='*'){
            num=n1*n2;
            den=d1*d2;
        }
        else{
            num=n1*d2;
            den=d1*d2;
        }
        printf("%d/%d=",num,den);
        int g=gcd(num,num);
        if(den<0){
            num=-num;
            den=-den;
        }
        if(g!=0){
            num/=g;
            den/=g;
        }
        printf("%d/%d\n",num,den);
    }
    return 0;
}