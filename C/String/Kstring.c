#include<stdio.h>
#include<string.h>
int main(){
    int k;
    char s[100001];
    scanf("%d",&k);
    scanf("%s",s);
    int freq[26]={0};
    int n=strlen(s);
    for(int i=0;i<n;i++){
        freq[s[i]-'a']++;
    }
    for(int i=0;i<26;i++){
        if(freq[i]%k!=0){
            printf("-1\n");
            return 0;
        }
    }
    for(int i=0;i<26;i++){
        for(int j=0;j<freq[i]/k;j++){
            printf("%c",'a'+i);
        }
    }
    printf("\n");
    return 0;
}