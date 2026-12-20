#include<stdio.h>
#include<string.h>
int main(){
    char str[50];
    int age=20;
    sprintf(str,"Age=%d",age);
    printf("%s",str);
    return 0;
}
//sprintf(string,"format",variable); Using for data entry