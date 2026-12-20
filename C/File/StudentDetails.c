#include<stdio.h>
int main(){
    FILE *file;
    char name[20];
    int age,phone_number,num;
    file=fopen("Student.txt","r");
    if(file==NULL){
        printf("File doesn't exist");
    }
    else{
        printf("File is opened\n");
        printf("Enter number of student:");
        scanf("%d",&num);
        for(int i=1;i<=num;i++){
            printf("Enter Student Name:");
            scanf("%s",&name);
            printf("Enter Student Age:");
            scanf("%d",&age);
            printf("Enter Student phone number:");
            scanf("%d",&phone_number);
            fprintf(file,"%s        %d      %d\n",name,age,phone_number);
        }

        fclose(file);
    }
    return 0;
}