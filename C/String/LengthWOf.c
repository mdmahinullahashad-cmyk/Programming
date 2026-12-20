#include<stdio.h>
int main(){
    char s1[]="I love C programming.";
    int i=0,len=0;
    while(s1[i]!='\0'){
        i++;
        len++;
    }
    printf("%d\n",len);
    return 0;
}