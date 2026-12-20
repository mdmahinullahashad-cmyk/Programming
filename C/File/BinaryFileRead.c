#include<stdio.h>
typedef struct{
    int id;
    float cgpa;
}student;
void savestudent(){
    FILE *fp;
    student s={101,3.75};
    fp=fopen("Student.dat","rb");
    if(fp==NULL){
        printf("File error!");
        return;
    }
    if(fread(&s,sizeof(student),1,fp)==1){
        printf("ID=%d\n",s.id);
        printf("CGPA=%.2f\n",s.cgpa);
    }
    fclose(fp);
    printf("Student Saved Successfully.");
}
int main(){
    savestudent();
    return 0;
}