#include<stdio.h>
void mainDiagonal(int a[10][10],int n){
    int i,sum=0;
    for(i=0;i<n;i++){
        sum+=a[i][i];
    }
    printf("Main Diagonal sum=%d",sum);
}
int main(){
    int a[10][10],n,i,j;
    scanf("%d",&n);
    for(i=0;i<n;i++){
        for(j=0;j<n;j++){
            scanf("%d",&a[i][j]);
        }
    }
    mainDiagonal(a,n);
    return 0;
}