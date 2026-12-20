#include<stdio.h>
int main(){
    int n, i, count = 0;
    char s[60];
    scanf("%d %s", &n, s);
    for(i=0;i<n-1;i++){
        if (s[i]==s[i+1])
            count++;
    }
    printf("%d\n",count);
    return 0;
}