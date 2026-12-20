#include<stdio.h>
int main(){
    char str[]="BANGLADESH";
    char *p=str;
    while(*p!='\0'){
        printf("%c",*p);
        p++;
    }
    return 0;
}