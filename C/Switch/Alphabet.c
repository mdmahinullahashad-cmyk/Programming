#include<stdio.h>
int main(){
    char ch;
    printf("Enter a character:");
    scanf("%c",&ch);
    switch(ch){
        case 'a' ... 'z':
        printf("%c is a lowercase alphabet\n",ch);
        break;
        case 'A' ... 'Z':
        printf("%c is a uppercase alphabet\n",ch);
        break;
        case '0' ... '9':
        printf("%c is a digit\n",ch);
        break;
        default:
        printf("%c is a non-alphanumeric character\n");
    }
    return 0;
}