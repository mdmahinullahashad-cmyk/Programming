#include<stdio.h>
#include<string.h>
int main(){
    FILE *file;
    char name[25];
    file=fopen("test.txt","a");
    if(file==NULL){
        printf("File doesn't exist");
    }
    else{
        printf("File is opened\n");
        printf("Enter your full name:");
        fgets(name,sizeof(name),stdin);
        fputs(name,file);
        fputs("\n",file);
        printf("File is written successfully!");
        fclose(file);
    }
    return 0;
}