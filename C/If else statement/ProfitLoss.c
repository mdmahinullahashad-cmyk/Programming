#include<stdio.h>
int main(){
    int cp,sp;
    printf("Enter the value of cp&sp=");
    scanf("%d %d",&cp,&sp);
    if(sp>cp){
        printf("Profit=%d",sp-cp);
    }
    else if(sp==cp){
        printf("No Profit No Loss");
    }
    else{
        printf("Loss=%d",cp-sp);
    }
    return 0;
}