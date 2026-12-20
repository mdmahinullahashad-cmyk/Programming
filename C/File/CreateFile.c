#include<stdio.h>
void writeFile(){
    FILE *fp;
    fp=fopen("student.txt","w");
    if(fp==NULL){
        printf("File cannot be Opened!");
        return ;
    }
    fprintf(fp,"My name is Mahin.");
    fclose(fp);
    printf("Data Written Successfully.");
}
int main(){
    writeFile();
    return 0;
}