#include<stdio.h>
int main(){
    char str[100];
    fgets(str,sizeof(str),stdin);
    char *p=str;
    int count=0;
    while(*p!='\0'){
        count++;
        p++;
    }
    printf("Length=%d",count);
    return 0;
}