#include<stdio.h>
#include<string.h>
void reverse(char s[], char m[]){
    int len = strlen(s);
    for(int i = 0; i < len; i++){
        m[i] = s[len - 1 - i];
    }
    m[len] = '\0';
}
int main(){
    char s[100], t[100], m[100];
    fgets(s, sizeof(s), stdin);
    fgets(t, sizeof(t), stdin);
    s[strcspn(s, "\n")] = '\0';
    t[strcspn(t, "\n")] = '\0';
    reverse(s, m);
    if(strcmp(m, t) == 0)
        printf("YES\n");
    else
        printf("NO\n");
    return 0;
}