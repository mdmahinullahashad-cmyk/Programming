#include<stdio.h>
#include<string.h>
struct student{
    char name[25];
    int roll;
    float gpa;
}si[3];
int main(){
    int i;
    printf("Enter student info:\n");
    for(i=0;i<3;i++){
        printf("Name:");
        fgets(si[i].name,sizeof(si[i].name),stdin);
        printf("Roll:");
        scanf("%d",&si[i].roll);
        printf("GPA:");
        scanf("%f",&si[i].gpa);
        getchar();
    }
    printf("Student Data:\n");
    for(i=0;i<3;i++){
        printf("Name:");
        puts(si[i].name);
        printf("Roll:%d",si[i].roll);
        printf("GPA:%.2f",si[i].gpa);
    }
    return 0;
}