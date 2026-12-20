#include<stdio.h>
int main(){
    int A[10][10],transpose[10][10];
    int row,col,i,j;
    printf("Enter rows and columns for A matrix:");
    scanf("%d %d",&row,&col);
    //Input A matrix
    for(i=0;i<row;i++){
        for(j=0;j<col;j++){
            printf("A[%d][%d]=",i,j);
            scanf("%d",&A[i][j]);
        }
    }
    //Printing A matrix
    printf("Matrix A\n");
      for(i=0;i<row;i++){
        for(j=0;j<col;j++){
            printf("%d ",A[i][j]);
        }
        printf("\n");
    }
    //Transpose Matrix
    for(i=0;i<row;i++){
        for(j=0;j<col;j++){
            transpose[j][i]=A[i][j];
        }
    }
    //Printing Transpose Matrix
    printf("\nTranspose matrix\n");
    for(i=0;i<col;i++){
        for(j=0;j<row;j++){
            printf("%d ",transpose[i][j]);
        }
        printf("\n");
    }
    return 0;
}
    