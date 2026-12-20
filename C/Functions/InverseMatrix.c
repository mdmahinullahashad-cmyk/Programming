#include<stdio.h>
void inverse(int a,int b,int c,int d){
    float det;
    det=(a*d)-(b*c);
    if(det==0){
        printf("Inverse is not Possible\n");
    }
    else{
        printf("Inverse Matrix\n");
        printf("%.2f %.2f\n",d/det,-b/det);
        printf("%.2f %.2f\n",-c/det,a/det);
    }
}
int main(){
    int a,b,c,d;
    printf("Enter 2x2 matrix elements:\n");
    scanf("%d %d %d %d",&a,&b,&c,&d);
    inverse(a,b,c,d);
    return 0;
}