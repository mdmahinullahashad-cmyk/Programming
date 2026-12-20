#include<stdio.h>
#include<string.h>
int main(){
    char s[101];
    scanf("%s",s);
    int count=0,flag=0;
    for(int i=0;s[i]!='\0';i++){
        if(s[i]==s[i-1]){
            count++;
        }
        else{
            count=1;
        }
        if(count>=7){
            flag=1;
            break;
        }
    }
    if(flag==1){
        printf("YES\n");
    }
    else{
        printf("NO\n");
    }
    return 0;
}
//7 ta 1 aksata thakta hoba Input hoba 0001111111000 ayrokom.