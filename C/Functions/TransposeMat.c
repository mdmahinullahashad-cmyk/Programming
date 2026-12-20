#include<stdio.h>
void transpose(int a[10][10],int r,int c){
    int i,j;
    printf("Transpose Matrix\n");
    for(i=0;i<c;i++){
        for(j=0;j<r;j++){
            printf("%d ",a[j][i]);
        }
        printf("\n");
    }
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
    transpose(a,r,c);
    return 0;
}