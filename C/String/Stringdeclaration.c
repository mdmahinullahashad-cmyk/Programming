#include<stdio.h>
int main(){
    char name[]="Mahin";
    printf("%s",name);
    return 0;
}
//Method 01
/*#include<stdio.h>
int main(){
char name[20];
scanf("%s",name);
printf("%s",name);
return 0;
}*/
//Input string with space
/*#include<stdio.h>
int main(){
char name[50];
fgets(name,sizeof(name),stdin);
printf("%s",name);
return 0;
}*/