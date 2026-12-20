#include<stdio.h>
#include<limits.h>
int main(){
    int n,sum=0;
    printf("Enter the size of array=");
    scanf("%d",&n);
    int numbers[n];
    for(int index=0;index<n;index++){
        printf("numbers[%d]=",index);
        scanf("%d",&numbers[index]);
    }
    int unique=0;
    for(int index=0;index<n;index++){
        unique=unique^numbers[index];
    }
    printf("Unique=%d",unique);
    return 0;
}