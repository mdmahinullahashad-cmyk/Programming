#include<stdio.h>
#include<string.h>
int main(){
    int t;
    scanf("%d",&t);
    while(t--){
        int n;
        char s[200001];
        scanf("%d",&n);
        scanf("%s",s);
        int left[26]={0};
        int right[26]={0};
        int distinctleft=0;
        int distincright=0;
        for(int i=0;i<n;i++){
            int X=s[i]-'a';
            if(right[X]==0)
            distincright++;
            right[X]++;
        }
        int max=0;
        for(int i=0;i<n-1;i++){
            int X=s[i]-'a';
            if(left[X]==0)
            distinctleft++;
            left[X]++;
            right[X]--;
            if(right[X]==0)
            distincright--;
            int total=distinctleft+distincright;
            if(total>max)
            max=total;
        }
        printf("%d\n",max);
    }
    return 0;
}