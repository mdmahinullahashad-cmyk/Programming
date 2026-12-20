#include<stdio.h>
#include<string.h>
int main(){
    char s[600];
    scanf("%s",s);
    int i=0;
    int space=0;
    while(s[i]!='\0'){
        if(s[i]=='W' && s[i+1]=='U' && s[i+2]=='B'){
            i=i+3;
            space=1;
        }
        else{
            if(space==1){
                printf(" ");
                space=0;
            }
            printf("%c",s[i]);
            i++;
        }
    }
    printf("\n");
    return 0;
}
//Remove WUB and create space