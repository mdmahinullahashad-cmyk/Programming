#include<stdio.h>
#include<string.h>
#include<ctype.h>
int main(){
    char s[101];
    char t[101];
    scanf("%s",s);
    scanf("%s",t);
    char m[101];
    strcpy(m,s);
    strrev(m);
    if(strcmp(m,t)==0){
        printf("YES\n");
    }
    else{
        printf("NO\n");
    }
    return 0;
}