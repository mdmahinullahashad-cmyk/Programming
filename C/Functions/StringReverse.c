#include<stdio.h>
#include<string.h>
void reversestring(char str[]){
    int i,len;
    char temp;
    len=strlen(str);
    for(i=0;i<len/2;i++){
    temp=str[i];
    str[i]=str[len-1-i];
    str[len-1-i]=temp;
    }
    puts(str);
}
int main(){
    char str[100];
    printf("Enter a string:");
    fgets(str,sizeof(str),stdin);
    reversestring(str);
    return 0;
}