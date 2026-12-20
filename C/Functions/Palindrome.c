#include<stdio.h>
#include<string.h>
void checkpalindrome(char str[]){
    int i,len,flag=1;
    len=strlen(str);
    for(i=0;i<len/2;i++){
        if(str[i]!=str[len-1-i]){
            flag=0;
            break;
        }
    }
    if(flag==1){
    printf("Palindrome\n");
    }
    else{
        printf("Not palindrome.\n");
    }
}
int main(){
    char str[100];
    printf("Enter a string:");
    fgets(str,sizeof(str),stdin);
    checkpalindrome(str);
    return 0;
}