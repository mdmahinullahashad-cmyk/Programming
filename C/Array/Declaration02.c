#include<stdio.h>
int main(){
    int n;
    printf("Enter the size of array=");
    scanf("%d",&n);
    int numbers[n];
    //Taking input
    for(int index=0;index<n;index++){
        printf("numbers[%d]=",index);
        scanf("%d",&numbers[index]);
    }
    //Output
    for(int index=0;index<n;index++){
        printf("\nnumbers[%d]=%d\n",index,numbers[index]);
    }
    return 0;

}