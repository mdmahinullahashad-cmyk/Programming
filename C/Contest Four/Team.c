#include<stdio.h>
int main(){
    int n,op1,op2,op3,k,i,attempt=0;
    scanf("%d",&n);
    for(i=0;i<n;i++){
        scanf("%d %d %d", &op1, &op2, &op3);
        k=op1+op2+op3;
        if(k>=2){
            attempt++;
        }
    }
    printf("%d\n",attempt);
    return 0;
}