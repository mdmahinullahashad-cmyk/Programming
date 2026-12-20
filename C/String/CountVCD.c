#include<stdio.h>
int main(){
    char str[100];
    printf("Enter a string:");
    fgets(str,sizeof(str),stdin);
    int i,vowel,consonent,digit,word,other;
    i=vowel=consonent=digit=word=other=0;
    while(str[i]!='\0'){
        char ch=str[i];
        if(ch=='a'|| ch=='e'||ch=='i'|| ch=='o'||ch=='u'||
        ch=='A'|| ch=='E'||ch=='I'|| ch=='O'||ch=='U')
        vowel++;
        else if((ch>='a'&& ch<='z')||(ch>='A'&& ch<='Z'))
        consonent++;
         else if(ch>='0'&& ch<='9')
         digit++;
         else if(ch==' ')
         word++;
         else
         other++;
         i++;
    }
    word++;
    printf("Number of vowels=%d\n",vowel);
    printf("Number of consonent=%d\n",consonent);
    printf("Number of digit=%d\n",digit);
    printf("Number of word=%d\n",word);
    printf("Number of others=%d\n",other);
    return 0; 
}