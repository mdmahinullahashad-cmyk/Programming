#include<stdio.h>
int main(){
    int number;
    printf("Enter a number=");
    scanf("%d",&number);
    for(int i=1;i<=number;i++){
    if((i%5==0||i%3==0)&&(i%15!=0)){
        printf("%d ",i);
    }
}
return 0;
}