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
    int i,j;
    for(i=0;i<n;i++){
        for(j=i+1;j<n;j++){
            if(numbers[i]==numbers[j]){
                printf("Duplicate=%d\n",numbers[i]);
                break;
            }
        }
    }
    return 0;
}