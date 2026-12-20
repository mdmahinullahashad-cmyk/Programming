#include<stdio.h>
enum days_of_week{
    Sun,Mon,Tue,Wed,Thu,Fri,Sat
};
int main(){
    enum days_of_week day1,day2;
    day1=Sun;
    day2=Mon;
    printf("Day1=%d\n",day1);
    printf("Day2=%d\n",day2);
    return 0;
}