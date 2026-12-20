#include<stdio.h>
void countVowel(char str[]){
    int i,count=0;
    for(i=0;str[i]!='\0';i++){
        if(str[i]=='a'||str[i]=='e'||
           str[i]=='i'||str[i]=='o'||
           str[i]=='u'||str[i]=='A'||
           str[i]=='E'||str[i]=='I'||
           str[i]=='O'||str[i]=='U')
            count++;
    }
    printf("Count=%d",count);
}
int main(){
    char str[25];
    printf("Enter a string:");
    fgets(str,sizeof(str),stdin);
    puts(str);
    countVowel(str);
    return 0;
}