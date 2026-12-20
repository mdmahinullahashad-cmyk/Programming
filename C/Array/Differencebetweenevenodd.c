#include<stdio.h>
int main(){
    int numbers[7]={1,2,3,4,5,6,7};
    int sumEven=0;
    int sumodd=0;
    for(int i=0;i<=6;i++){
        if(i%2==0){
            sumEven+=numbers[i];
        }
        else{
            sumodd+=numbers[i];
        }
        int result=sumEven-sumodd;
        printf("%d",result);
    }
    return 0;
}