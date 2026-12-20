#include<stdio.h>
struct student{
    int roll;
    float cgpa;
};
int main(){
    struct student s1;
    struct student *ptr;
    ptr=&s1;
    printf("Enter roll: ");
    scanf("%d",&ptr->roll);
    printf("Enter CGPA: ");
    scanf("%f",&ptr->cgpa);
    printf("Roll: %d\n",ptr->roll);
    printf("CGPA: %.2f\n",ptr->cgpa);
    return 0;
}