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
    for(int index=0;index<n;index++){
        sum=sum+numbers[index];
    }
    printf("%d",sum);
    return 0;
}