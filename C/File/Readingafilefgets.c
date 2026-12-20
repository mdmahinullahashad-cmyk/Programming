#include<stdio.h>
#include<string.h>
int main(){
    FILE *file;
    char ch[40];
    file=fopen("test.txt","r");
    if(file==NULL){
        printf("File doesn't exist");
    }
    else{
        printf("File is opened\n");
        //fgets(variable,size,filepointer);
        while(!feof(file)){
        fgets(ch,39,file);
        printf("%s\n",ch);
        }
        fclose(file);
    }
    return 0;
}
