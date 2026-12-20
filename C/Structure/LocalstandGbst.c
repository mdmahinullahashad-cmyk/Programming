#include<stdio.h>
//Global structure
struct person{
    int age;
    float salary;
};
//Global variable
struct person person1,person2;
int main(){
    //Local structure
    /*struct person{
    int age;
    float salary;
};
//Local variable
struct person person1,person2;
    */
   person1.age=27;
   person1.salary=1250.50;
   printf("Person one Information\n");
   printf("Age=%d\n",person1.age);
   printf("Salary=%.2f\n",person1.salary);
   return 0;
}