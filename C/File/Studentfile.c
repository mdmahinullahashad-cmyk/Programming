#include<stdio.h>
void savestudent(){
    FILE *fp;
    char name[]="Mahin";
    int id=2505010;
    float cgpa=3.75;
    fp=fopen("Student.txt","w");
    if(fp==NULL){}