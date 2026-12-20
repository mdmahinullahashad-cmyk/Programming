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
    int palindrome=1;
    for(int index=0;index<n/2;index++){
        if(numbers[index]=numbers[n-1-index]){
            palindrome=0;
            break;
        }
    }
    if(palindrome==1){
        printf("Palindrome");
    }
    else{
        printf("Not Palindrome");
    }
    return 0;
}