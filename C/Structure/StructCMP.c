#include<stdio.h>
struct person{
    int age;
    float salary;
};
int main(){
    struct person person1,person2;
    printf("Enter Person one information\n");
    printf("Enter Age=");
    scanf("%d",&person1.age);
    printf("Enter Salary=");
    scanf("%f",&person1.salary);
    printf("Enter Person two information\n");
    printf("Enter Age=");
    scanf("%d",&person2.age);
    printf("Enter Salary=");
    scanf("%f",&person2.salary);
    printf("\n\nPerson one information\n");
    printf("Age=%d\n",person1.age);
    printf("Salary=%.2f\n",person1.salary);
    printf("\n\nPerson two information\n");
    printf("Age=%d\n",person2.age);
    printf("Salary=%.2f\n",person2.salary);
    if(person1.age==person2.age && person1.salary==person2.salary)
    printf("Person one equal to Person two\n");
    else
    printf("Person one not equal to Person two\n");
    return 0;
}