#include<stdio.h>
#include<string.h>
#include<ctype.h>
int main(){
    int n;
    char s[101];
    scanf("%d",&n);
    scanf("%s",s);
    int freq[26]={0};
    for(int i=0;i<n;i++){
        char ch=tolower(s[i]);
        int index=ch-'a';
        freq[index]=1;
    }
    int count=0;
    for(int i=0;i<26;i++){
        if(freq[i]==1){
            count++;
        }
    }
    if(count==26){
        printf("YES\n");
    }
    else{
        printf("NO\n");
    }
    return 0;
}
