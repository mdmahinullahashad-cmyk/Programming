/*#include<stdio.h>
#include<string.h>
int main(){
    int t;
    char s[101];
    scanf("%d",&t);
    while(t--){
        scanf("%s",s);
        int len;
        len=strlen(s);
        if(len%2!=0){
            printf("NO\n");
        }
        else if(strcmp(s, s+len/2, len/2)==0){
            printf("YES\n");
        }
        else{
            printf("NO\n");
        }
    }
    return 0;
}
 String ki same oncha devide kora jay naki.
    */
#include <stdio.h>
#include <string.h>
int main(){
    int t;
    char s[101];
    scanf("%d", &t);
    while(t--){
        scanf("%s", s);
        int n = strlen(s);
        int flag = 1;
        if(n % 2 != 0){
            flag = 0;
        }
        else{
            for(int i = 0; i < n/2; i++){
                if(s[i] != s[i + n/2]){
                    flag = 0;
                    break;
                }
            }
        }
        if(flag == 1)
            printf("YES\n");
        else
            printf("NO\n");
    }
    return 0;
}