#include<stdio.h>
#include<string.h>
#include<ctype.h>
int main(){
    char a[101],b[101];
    scanf("%s",a);
    scanf("%s",b);
    for(int i=0;a[i]!='\0';i++){
        a[i]=tolower(a[i]);
        b[i]=tolower(b[i]);
    }
    int result=strcmp(a,b);
    if(result<0){
        printf("-1\n");
    }
    else if(result>0){
        printf("1\n");
    }
    else{
        printf("0\n");
    }
    return 0;
}