#include<stdio.h>
int main(){
    int N,i;
    int even=0,odd=0;
    printf("Enter a value of N=");
    scanf("%d",&N);
    for(i=1;i<=N;i++){
        if(i%2==0){
            even++;
        }else{
            odd++;
        }
    }
    printf("Even=%d\n",even);
    printf("Odd=%d\n",odd);
    return 0;
}
