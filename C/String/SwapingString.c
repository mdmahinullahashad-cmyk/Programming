#include<stdio.h>
#include<string.h>
int main(){
    char str1[15]="Mahin";
    char str2[15]="Asha";
    char temp[15];
    strcpy(temp,str1);
    strcpy(str1,str2);
    strcpy(str2,temp);
    printf("%s\n",str1);
    printf("%s\n",str2);
    return 0;
}