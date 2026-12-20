#include<stdio.h>
#include<conio.h>
int main(){
    char Dest_Str[100],Source_Str[50];
    int i=0,j=0;
    printf("Enter the source string: ");
    fgets(Source_Str,sizeof(Source_Str),stdin);
    printf("\nEnter the destination string: ");
    fgets(Dest_Str,sizeof(Dest_Str),stdin);
    while(Dest_Str[i]!='\0')
    i++;
    while(Source_Str[j]!='\0'){
        Dest_Str[i]=Source_Str[j];
        i++;
        j++;
    }
    Dest_Str[i]='\0';
    printf("\nAfter appending,the destination string is: ");
    puts(Dest_Str);
    return 0;
}