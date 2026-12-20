#include<stdio.h>
int main(){
    int P=0,i;
    float num;
    for(i=1;i<=6;i++){
        scanf("%f",&num);
        if(num>0){
        P++;
        }
    }
    
    printf("%d valores positivos\n",P);
    return 0;
}