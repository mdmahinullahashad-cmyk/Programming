#include<stdio.h>
int main(){
    int N,i,num;
    int positive=0,negative=0,zero=0;
    printf("Enter a value of N=");
    scanf("%d",&N);
    for(i=1;i<=N;i++){
        scanf("%d",&num);
        if(num>0){
            positive++;
        }else if(num<0){
            negative++;
        }else{
            zero++;
        }
    }
    printf("Positive=%d\n",positive);
    printf("Negative=%d\n",negative);
    printf("Zero=%d\n",zero);
    return 0;
}
