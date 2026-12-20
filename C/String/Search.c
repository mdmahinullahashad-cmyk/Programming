#include<stdio.h>
#include<string.h>
int main(){
    char str[]="Programming";
    char ch='g';
    if(strchr(str,ch)!=NULL){
        printf("Found\n");
    }
    else{
        printf("Not Found\n");
    }
    return 0;
}