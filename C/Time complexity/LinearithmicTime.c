#include<stdio.h>
int main(){
    int n;
    printf("Enter a value of n:");
    scanf("%d",&n);
    for(int i=0;i<n;i++){
        int j=n;
        while(j>1){
            printf("*");
            j=j/2;
        }
        printf("\n");
    }
    return 0;
}
//External loop working n times and internal loop working logn times.