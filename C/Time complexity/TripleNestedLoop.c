#include<stdio.h>
int main(){
    int n=2;
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            for(int k=0;k<n;k++){
                printf("* ");
            }
        }
    }
    return 0;
}
//2*2*2=8 Three nested loop execute 2 times.