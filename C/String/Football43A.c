#include<stdio.h>
#include<string.h>
int main(){
    int n;
    char s[101];
    int countA=0;
    int countB=0;
    scanf("%d",&n);
    for(int i=0;i<n;i++){
        scanf("%s",s);
        if(s[0]=='A'){
            countA++;
        }
        else{
            countB++;
        }
    }
    if(countA>countB){
        printf("A\n");
    }
    else{
        printf("B\n");
    }
    return 0;
}
//Team A er name change kora Team B kora