#include <stdio.h>
#include <string.h>
int marsExploration(char s[]){
    int count = 0;
    for (int i = 0; s[i]!='\0'; i++) {
        if (i%3==0 && s[i]!='S') {
            count++;
        }
        else if (i%3==1 && s[i]!='O'){
            count++;
        }
        else if (i%3==2 && s[i]!='S'){
            count++;
        }
    }
    return count;
}
int main(){
    char s[100001];
    scanf("%s", s);
    printf("%d\n", marsExploration(s));
    return 0;
}