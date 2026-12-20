#include <stdio.h>
int main(){
    char gender;
    float salary, bonus;
    printf("Enter gender (M/F): ");
    scanf(" %c", &gender);
    printf("Enter salary: ");
    scanf("%f", &salary);
    if (gender == 'F' || gender == 'f'){
        if (salary > 10000){
            bonus = salary * 0.5;
        }
        else{
            bonus = salary * 0.2;
        }
    }
    else{
        bonus = salary * 0.3;
    }
    salary = salary + bonus;
    printf("Bonus = %.2f\n", bonus);
    printf("Total salary = %.2f\n", salary);
    return 0;
}