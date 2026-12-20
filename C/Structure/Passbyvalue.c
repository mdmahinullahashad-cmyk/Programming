#include<stdio.h>
struct Student{
    int roll;
};
void display(struct Student s){
    printf("Roll=%d\n",s.roll);
}
int main(){
    struct Student s1={10};
    display(s1);
    return 0;
}