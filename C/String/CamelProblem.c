#include <stdio.h>
#include <string.h>
#include <ctype.h>
int countWords(char* s){
      int count = 1;
    for (int i = 0; s[i] != '\0'; i++) {
        if (s[i] >= 'A' && s[i] <= 'Z') {
            count++;
        }
    }
    return count;
}
int main(){
    char s[10000];
    scanf("%s", s);
    int numberofwords = countWords(s);
    printf("%d\n", numberofwords);
    return 0;
}
