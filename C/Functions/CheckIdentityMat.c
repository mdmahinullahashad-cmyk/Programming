#include<stdio.h>
int checkidentity(int a[10][10],int n){
    int i,j;
    for(i=0;i<n;i++){
        for(j=0;j<n;j++){
            if(i==j && a[i][j]!=1){
                return 0;
            }
            if(i!=j && a[i][j]!=0){
                return 0;
            }
        }
    }
    return 1;
}
int main(){
    int a[10][10],r,c,i,j;
    printf("Enter row and columns:");
    scanf("%d %d",&r,&c);
    if(r!=c){
        printf("Not Identity Matrix.");
        return 0;
    }
    printf("Enter a Matrix\n");
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            scanf("%d",&a[i][j]);
        }
    }
    printf("Matrix\n");
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            printf("%d ",a[i][j]);
        }
        printf("\n");
    }
    if(checkidentity(a,r))
        printf("Identity Matrix");
        else
        printf("Not Identity Matrix.");
        return 0;
    }