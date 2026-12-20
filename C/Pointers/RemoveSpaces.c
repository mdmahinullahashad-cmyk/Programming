#include <stdio.h>
int main() {
    char str[] = "I Love C Programming";
    char *read = str;
    char *write = str;
    while(*read != '\0'){
        if(*read != ' '){
            *write = *read;
            write++;
        }
        read++;
    }
    *write = '\0';
    printf("%s", str);
    return 0;
}