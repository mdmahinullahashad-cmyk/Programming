#include<stdio.h>
#include<string.h>
int main(){
    char str[]="20 50";
    int a,b;
    sscanf(str,"%d%d",&a,&b);
    printf("%d\n",a);
    printf("%d\n",b);
    return 0;
}