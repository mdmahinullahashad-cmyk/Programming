#include<stdio.h>
int sumMatrix(int a[10][10],int r,int c){
    int i,j,sum=0;
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            sum+=a[i][j];
        }
    }
    return sum;
}
int main(){
    int a[10][10],r,c,i,j;
    printf("Enter the value of row and column=",r,c);
    scanf("%d %d",&r,&c);
    printf("Enter Matrix A\n");
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            scanf("%d",&a[i][j]);
        }
    }
    printf("Sum=%d",sumMatrix(a,r,c));
    return 0;
}