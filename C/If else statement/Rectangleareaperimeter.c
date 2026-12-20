#include<stdio.h>
int main(){
    int l,b,area,perimeter;
    printf("Enter the value of length&base=");
    scanf("%d %d",&l,&b);
    area=l*b;
    perimeter=2*(l+b);
    printf("Area=%d\n",area);
    printf("Perimeter=%d\n",perimeter);
    if(area>perimeter){
        printf("Area is grater than perimeter\n");
    }
    if(area<perimeter){
        printf("Area is less than perimeter\n");
    }
    if(area==perimeter){
        printf("Area is equal to perimeter\n");
    }
    return 0;

}