#include<stdio.h>
void inputmatrix(int a[10][10],int n){
    int i,j;
    for(i=0;i<n;i++){
        for(j=0;j<n;j++){
            scanf("%d",&a[i][j]);
        }
    }
}
void printMatrix(int a[10][10],int n){
    int i,j;
    for(i=0;i<n;i++){
        for(j=0;j<n;j++){
            printf("%d ",a[i][j]);
        }
        printf("\n");
    }
}
void diagonalsum(int a[10][10],int n){
    int i,mainsum=0,secondarysum=0;
    for(i=0;i<n;i++){
        mainsum+=a[i][i];
        secondarysum+=a[i][n-1-i];
    }
    printf("Main sum=%d\n",mainsum);
    printf("Secondary sum=%d",secondarysum);
}
int main(){
    int a[10][10],n;
    printf("Enter Matrix size:");
    scanf("%d",&n);
    printf("Enter matrix element:");
    inputmatrix(a,n);
    printMatrix(a,n);
    diagonalsum(a,n);
    return 0;
}