#include<stdio.h>
int main(){
    int num[]={20,40,1,100,98,-4};
    int searchnum;
    int match=0;
    printf("Enter your search number= %d",searchnum);
    scanf("%d",&searchnum);
    for(int index=0;index<6;index++){
        if(num[index]==searchnum){
            match++;
            break;
        }
    }
    if(match==1){
        printf("Found\n");
    }
    else{
    printf("Not Found\n");
    }
    return 0;
}