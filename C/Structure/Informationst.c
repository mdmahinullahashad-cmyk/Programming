/*#include<stdio.h>
struct student{
    char name[30];
    int roll;
};
int main(){
    struct student s1;
    printf("Enter your Name=");
    scanf("%s",&s1.name);
    printf("Enter your Roll=");
    scanf("%d",&s1.roll);
    printf("Name=%s\n",s1.name);
    printf("Roll=%d\n",s1.roll);
    return 0;
}*/
#include<stdio.h>
struct student{
    char name[30];
    int roll;
};
int main(){
    struct student s1={"Mahin",2505010};
    printf("Name=%s\n",s1.name);
    printf("Roll=%d\n",s1.roll);
    return 0;
}