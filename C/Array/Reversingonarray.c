#include<stdio.h>
#include<limits.h>
int main(){
    int n;
    printf("Enter the size of array=");
    scanf("%d",&n);
    int numbers[n];
    for(int index=0;index<n;index++){
        printf("numbers[%d]=",index);
        scanf("%d",&numbers[index]);
    }
    int i,temp;
    for(i=0;i<n/2;i++){
        temp=numbers[i];
        numbers[i]=numbers[n-1-i];
        numbers[n-1-i]=temp;
    }
    for(i=0;i<n;i++){
        printf("%d ",numbers[i]);
    }
    return 0;
}