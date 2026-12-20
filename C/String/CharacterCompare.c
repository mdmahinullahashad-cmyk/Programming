#include<stdio.h>
#include<string.h>
int main(){
    char a[]="Hello";
    char b[]="Help";
    printf("%d\n",strncmp(a,b,3));
    printf("%d\n",strncmp(a,b,4));
    return 0;
}
//strncmp() character wise compare kora