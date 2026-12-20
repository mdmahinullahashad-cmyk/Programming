#include<stdio.h>
int main(){
    int arr[5]={10,20,30,40,50};
    int *p=arr;
    int sum=0;
    float avg;
    for(int i=0;i<5;i++){
        sum=sum+*(p+i);
    }
    avg=(float)sum/5;
    printf("Average=%.2f",avg);
    return 0;
}