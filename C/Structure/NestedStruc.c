#include<stdio.h>
struct date{
    int day;
    int month;
    int year;
};
struct student{
    char name[30];
    int roll;
    struct date dob;
};
int main(){
    struct student s1={"Mahin",2505010,{31,8,2006}};
    printf("Name=%s\n",s1.name);
    printf("Roll=%d\n",s1.roll);
    printf("Date of Birth=%d-%d-%d\n",s1.dob.day,s1.dob.month,s1.dob.year);
    return 0;
}