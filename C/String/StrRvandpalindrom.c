#include<stdio.h>
#include<string.h>
int main(){
    char str1[100]="The quick brown fox jumps over the lazy dog.";
    char str2[100];
    int j, i=0, len=0;
    while(str1[i]!='\0'){
        i++;
        len++;
    }
    for(j=0, i=len-1; i>=0; i--, j++){
        str2[j]=str1[i];
    }
    str2[j]='\0';
    printf("Str1=%s\n",str1);
    printf("Str2=%s\n",str2);
    int d=strcmp(str1,str2);
    if(d==0)
        printf("String is palindrome\n");
    else
        printf("Not palindrome\n");
    return 0;
}