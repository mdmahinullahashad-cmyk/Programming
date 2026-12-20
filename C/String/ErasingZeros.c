#include<stdio.h>
#include<string.h>
#include<ctype.h>
int main(){
    int t;
    char s[101];
    scanf("%d",&t);
    while(t--){
        scanf("%s",s);
        int n=strlen(s);
        int first=-1,last=-1;
        int count=0;
        for(int i=0;i<n;i++){
            if(s[i]=='1'){
                if(first==-1)
                first=i;
                last=i;
            }
        }
        for(int i=first;i<=last;i++){
            if(s[i]=='0')
            count++;
        }
        printf("%d\n",count);
    }
    return 0;
}