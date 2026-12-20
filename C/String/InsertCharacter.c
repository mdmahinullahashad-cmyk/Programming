#include<stdio.h>
#include<string.h>
int main(){
    char str[100];
    char ch;
    int pos,len,i;
    scanf("%99s",str);
    scanf(" %c",&ch);
    scanf("%d",&pos);
    len=strlen(str);
    for(i=len;i>=pos;i--){
        str[i+1]=str[i];
    }
    str[pos]=ch;
    printf("%s",str);
    return 0;
}