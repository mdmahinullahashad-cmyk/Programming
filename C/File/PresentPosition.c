#include<stdio.h>
void checkposition(){
    FILE *fp;
    int position;
    char ch;
    fp=fopen("data.txt","r");
    if(fp==NULL){
        printf("File not found!");
        return;
    }
    ch=fgetc(fp);
    position=ftell(fp);
    printf("Chatacter=%c\n",ch);
    printf("Position=%d\n",position);
    fclose(fp);
}
int main(){
    checkposition();
    return 0;
}