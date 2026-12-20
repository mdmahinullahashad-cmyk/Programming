#include<stdio.h>
void ArrayReversal(int n){
    int numbers[n];
    for(int i=0;i<n;i++){
        scanf("%d",&numbers[i]);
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
}
    int main(){
        int n;
        scanf("%d",&n);
        ArrayReversal(n);
        return 0;
    }
    
