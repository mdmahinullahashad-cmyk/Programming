#include<stdio.h>
#include<string.h>
int main(){
    char a[20]="Mahin";
    char b[20];
    strcpy(b,a);
    printf("%s",b);
    return 0;
}
//strcpy(destination,source);
