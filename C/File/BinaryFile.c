#include<stdio.h>
typedef struct{
    int id;
    float cgpa;
}student;
void savestudent(){
    FILE *fp;
    student s={101,3.75};
    fp=fopen("Student.dat","wb");
    if(fp==NULL){
        printf("File error!");
        return;
    }
    fwrite(&s,sizeof(student),1,fp);
    fclose(fp);
    printf("Student saved successfully.");
}
int main(){
    savestudent();
    return 0;
}