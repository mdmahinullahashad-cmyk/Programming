#include<stdio.h>
#include<string.h>
int main(){
    char str[]="I love you🥰";
    if(strstr(str,"love")!=NULL){
        printf("Found\n");
    }
    else{
        printf("Not Found\n");
    }
    return 0;
}