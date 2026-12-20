#include<stdio.h>
void input(int a[10][10], int r, int c){
    for(int i=0; i<r; i++){
        for(int j=0; j<c; j++){
            scanf("%d", &a[i][j]);
        }
    }
}
void multiply(int a[10][10], int b[10][10],
              int res[10][10], int r1, int c1, int c2){

    for(int i=0; i<r1; i++){
        for(int j=0; j<c2; j++){
            res[i][j] = 0;
            for(int k=0; k<c1; k++){
                res[i][j] += a[i][k] * b[k][j];
            }
        }
    }
}
void display(int a[10][10], int r, int c){
    for(int i=0; i<r; i++){
        for(int j=0; j<c; j++){
            printf("%d ", a[i][j]);
        }
        printf("\n");
    }
}
int main(){
    int first[10][10], second[10][10], result[10][10];
    int r1, c1, r2, c2;
    printf("Enter rows and columns of first matrix: ");
    scanf("%d %d", &r1, &c1);
    printf("Enter rows and columns of second matrix: ");
    scanf("%d %d", &r2, &c2);
    if(c1 != r2) {
        printf("Multiplication is not possible");
        return 0;
    }
    printf("Enter first matrix:\n");
    input(first, r1, c1);
    printf("Enter second matrix:\n");
    input(second, r2, c2);
    multiply(first, second, result, r1, c1, c2);
    printf("First Matrix:\n");
    display(first, r1, c1);
    printf("Second Matrix:\n");
    display(second, r2, c2);
    printf("Multiplication Result:\n");
    display(result, r1, c2);
    return 0;
}