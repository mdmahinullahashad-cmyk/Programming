#include<stdio.h>
#include<string.h>
#include<ctype.h>
int main(){
    int t;
    char s[101];
    scanf("%d",&t);
    while(t--){//Jotober test case daya hoba
        scanf("%s",s);
        for(int i=0;s[i]!='\0';i++){
            s[i]=tolower(s[i]);
        }
        if(strcmp(s,"yes")==0){
            printf("YES\n");
        }
        else{
            printf("NO\n");
        }
    }
    return 0;
}