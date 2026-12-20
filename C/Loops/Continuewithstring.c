#include<stdio.h>
#include<string.h>
int main(){
    char string[]="Welcome To My life";
    int len=strlen(string);
    int i;
    printf("Given string is:%s\n",string);
    printf("After removing vowels\n");
    for(i=0;i<len;i++){
        if(string[i]=='a'|| string[i]=='e' || string[i]=='i' || string[i]=='o' || string[i]=='u')
        continue;
        printf("%c",string[i]);
    }
    return 0;
}