#include<stdio.h>
//Global structure
struct person{
    int age;
    float salary;
};
int main(){
    struct person person1,person2;
    person1.age=27;
    person1.salary=1250.50;
    printf("Person one information\n");
    printf("Age=%d\n",person1.age);
    printf("Salary=%.2f\n",person1.salary);
    person2.age=28;
    person2.salary=1350.50;
    printf("Person two information\n");
    printf("Age=%d\n",person2.age);
    printf("Salary=%.2f\n",person2.salary);
    return 0;
}