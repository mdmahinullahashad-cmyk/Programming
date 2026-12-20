#include<stdio.h>
int main(){
    char ch;
    printf("Enter a character=");
    scanf("%c",&ch);
    if(ch=='A'||ch=='a'||ch=='e'||ch=='E'||ch=='I'||ch=='i'||ch=='O'||ch=='o'||ch=='U'||ch=='u')
    {
    printf("Vowel");
    }
    else
    {
        printf("consonent");
    }
    return 0;
}