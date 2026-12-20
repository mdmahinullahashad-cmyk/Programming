#include<stdio.h>
int main(){
    int arr[4]={1,2,5,4};
    int n=5,i;
    int expected=n*(n+1)/2;
    int actual=0;
    for(i=0;i<n-1;i++){
        actual=actual+arr[i];
    }
    printf("Missing=%d",expected-actual);
    return 0;
}