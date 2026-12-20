#include<stdio.h>
int main(){
    char str[20]="Mahin er Asha";
    printf("%c\n",*str);
    printf("%c\n",*(str+1));
    printf("%c\n",*(str+9));
    char *ptr;
    ptr=str;
    printf("%c\n",*str);
    printf("%c\n",*(str+1));
    printf("%c\n",*(str+9));
    return 0;
}