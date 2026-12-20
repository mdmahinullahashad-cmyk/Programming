#include<stdio.h>
#include<string.h>
  char s[200005];
  int st[200005];
  int printed[200005];
int main(){
    int t,n;
    scanf("%d",&t);
    for(int k=0;k<t;k++){
        scanf("%d",&n);
        scanf("%s",s);
        memset(printed,0,sizeof(printed));
        int top=-1;
        for(int i=0;i<n;i++){
            if(s[i-1]=='1'){
                st[++top]=i;
            }
            else if(s[i-1]=='2'){
                if(top>=0){
                    printed[st[top]]=1;
                    top--;
                }
                else{
                    printed[i]=1;
                }
            }
            else if(s[i-1]=='3'){
                printed[i]=1;
            }
        }
        int count=0;
        for(int i=1;i<=n;i++){
            if(printed[i]==0){
                count++;
            }
        }
        printf("%d\n",count);
        for(int i=1;i<=n;i++){
            if(printed[i]==0){
                printf("%d ",i);
            }
        }
        printf("\n");
    }
    return 0;
}