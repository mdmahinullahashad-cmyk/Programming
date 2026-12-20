#include<stdio.h>
struct Student{
    int roll;
    float marks;
};
int main(){
    struct Student s1={2505010,85.5};
    struct Student s2;
    s2=s1;
    s2.roll=20;
    printf("s1 roll=%d\n",s1.roll);
    printf("s2 roll=%d\n",s2.roll);
    return 0;
}