#include<stdio.h>
#include<string.h>
int main(){
    int n;
    char s[101];
    scanf("%d",&n);
    scanf("%s",s);
    int max=0;
    char ans[3];
    int count=0;
    for(int i=0;i<n-1;i++){
        for(int j=0;j<n-1;j++){
            if(s[i]==s[j]&&s[i+1]==s[j+1]){
                count++;
            }
        }
        if(count>max){
            max=count;
            ans[0]=s[i];
            ans[1]=s[i+1];
            ans[2]='\0';
        }
    }
    printf("%s\n",ans);
    return 0;
}