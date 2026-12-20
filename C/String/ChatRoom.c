#include<stdio.h>
#include<string.h>
int main(){
    char s[101];
    char target[]="hello";
    scanf("%s",s);
    int j=0;
    for(int i=0;s[i]!='\0';i++){
        if(s[i]==target[j]){
            j++;
        }
        if(j==5){
            printf("YES\n");
        }
        else{
            printf("NO\n");
        }
    }
    return 0;
}