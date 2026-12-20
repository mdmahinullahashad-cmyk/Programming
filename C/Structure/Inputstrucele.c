#include<stdio.h>
struct person{
    int age;
    float salary;
};
int main(){
    struct person person1;
    printf("Person one information\n");
    printf("Enter Age=");
    scanf("%d",&person1.age);
    printf("Enter Salary=");
    scanf("%f",&person1.salary);
    printf("\n\nPerson one information\n");
    printf("Age=%d\n",person1.age);
    printf("Salary=%.2f\n",person1.salary);
    return 0;
}