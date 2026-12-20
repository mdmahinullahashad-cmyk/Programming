#include<stdio.h>
int main(){
    char s[101];
    int count=0;
    int freq[26]={0};
    scanf("%s",s);
    for(int i=0;s[i]!='\0';i++){
        int index=s[i]-'a';
        if(freq[index]==0){
            count++;
            freq[index]=1;
        }
    }
    if(count%2==0){
        printf("CHAT WITH HER!\n");
    }
    else{
        printf("IGNORE HIM!\n");
    }
    return 0;
}