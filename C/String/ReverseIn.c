#include<stdio.h>
#include<string.h>
int main(){
    char str[100];
    scanf("%99s",str);
    int len=strlen(str);
    int i;
    char temp;
    for(i=0;i<len/2;i++){
        temp=str[i];
        str[i]=str[len-1-i];
        str[len-1-i]=temp;
    }
    printf("%s",str);
    return 0;
}