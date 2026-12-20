#include<stdio.h>
typedef struct{
    int roll;
    float cgpa;
}Student;
int main(){
    Student s1={10,3.75};
    printf("Roll=%d\n",s1.roll);
    printf("CGPA=%.2F\n",s1.cgpa);
    return 0;
}