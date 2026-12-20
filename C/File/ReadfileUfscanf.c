#include<stdio.h>
#include<string.h>
int main(){
    FILE *file;
    char ch1[40];
    char ch2[40];
    file=fopen("test.txt","r");
    if(file==NULL){
        printf("File doesn't exist");
    }
    else{
        printf("File is opened\n");
        //fscanf(filepointer,formatspecifier,Name of variable);
        fscanf(file,"%s %s",&ch1,&ch2);
        printf("%s %s\n",ch1,ch2);
        fclose(file);
    }
    return 0;
}
