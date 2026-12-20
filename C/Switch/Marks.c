#include<stdio.h>
int main(){
    int marks;
    printf("Enter your marks:");
    scanf("%d",&marks);
    //Convert marks into categories (divided by 10)
    int catagory=marks/10;
    switch(catagory){
        case 10://For 100
        case 9://For 90-99
        printf("Excellent! Grade A+\n");
        break;
        case 8://For 80-89
        printf("Very Good! Grade A\n");
        break;
        case 7://For 70-79
        printf("Good! Grade A-\n");
        break;
        case 6://For 60-69
        printf("Satisfactory! Grade B\n");
        break;
        default:
        printf("Needs Imporvement! Grade F\n");
    }
    return 0;
}