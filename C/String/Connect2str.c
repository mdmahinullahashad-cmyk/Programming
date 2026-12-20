#include<stdio.h>
#include<string.h>
int main(){
    char str1[]="My name is ";
    char str2[]="Mahin Miah";
    strcat(str1,str2);//or strcat(str1,"Mahin Miah");
    printf("str1=%s",str1);
    return 0;
}