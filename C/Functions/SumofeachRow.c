#include<stdio.h>
void rowsum(int a[10][10],int r,int c){
    int i,j,sum;
    for(i=0;i<r;i++){
        sum=0;
        for(j=0;j<c;j++){
            sum+=a[i][j];
        }
        printf("Row %d Sum=%d\n",i+1,sum);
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
    rowsum(a,r,c);
    return 0;
}