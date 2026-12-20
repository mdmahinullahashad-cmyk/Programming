#include<stdio.h>
int main(){
char c;
printf("Enter the Alphabet:");
scanf("%c",&c);
if((c>='a' && c<='z')|| (c>='A' && c<='Z')){
    printf("%c is a Alphabet",c);
}
else{
    printf("%c is not a Alphabet",c);
}
return 0;
}
