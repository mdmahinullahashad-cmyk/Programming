#include<stdio.h>
int main(){
    int n,sum=0;
    printf("Enter the size of array=");
    scanf("%d",&n);
    int numbers[n];
    //Taking input
    for(int index=0;index<n;index++){
        printf("numbers[%d]=",index);
        scanf("%d",&numbers[index]);
    }
    int maximum=numbers[0];
    int minimum=numbers[0];
    for(int index=0;index<n;index++){
        if(maximum<numbers[index]){
            maximum=numbers[index];
        }
         if(minimum>numbers[index]){
            minimum=numbers[index];
        }
    }
    printf("The maximum is=%d\n",maximum);
    printf("The minimum is=%d",minimum);
    return 0;
}