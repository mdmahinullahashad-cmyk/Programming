#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<time.h>
int main(){
    char string[]="Welcome to my life";
    int len=strlen(string);
    int i;
    printf("Given string:%s\n",string);
    for(i=0;i<len;i++){
        if(string[i]==' '){
            printf("\n");
            continue;
        }
        printf("%c",string[i]);
    }
    return 0;
}