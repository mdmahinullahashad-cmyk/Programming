#include<stdio.h>
#include<string.h>
int main(){
 
    char your_line[100];
    printf("Enter a line:\n");
    fgets(your_line,sizeof(your_line),stdin);
    puts("Your input follows:\n");
    puts(your_line);
    return 0;
}

