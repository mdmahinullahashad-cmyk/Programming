#include<stdio.h>
int main(){
    int number;
    printf("Enter a number:");
    scanf("%d",&number);
    int range;
    if(number>=1 && number<=10){
        range=1;
    }
    else if(number>=11 && number<=20){
        range=2;
    }
    else if(number>=21 && number<=30){
        range=3;
    }
    else{
        range=4;
    }
    switch(range){
        case 1:
        printf("The number is between 1 and 10\n");
        break;
        case 2:
        printf("The number is between 11 and 20\n");
        break;
        case 3:
        printf("The number is between 21 and 30\n");
        break;
        default:
        printf("The number is out of range\n");
    }
    return 0;
}