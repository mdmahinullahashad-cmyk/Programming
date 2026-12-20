#include<stdio.h>
int length(char a[]){
    int i=0,len=0;
    while(a[i]!='\0'){
        i++;
        len++;
    }
    return len;
}
int main(){
    char a[]="I Love C programming.";
    printf("Length=%d",length(a));
    return 0;
}