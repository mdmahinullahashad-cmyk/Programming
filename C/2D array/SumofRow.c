#include<stdio.h>
int main(){
    int r,c,i,j,sum;
    float avg;
    printf("Enter row and columns=");
    scanf("%d %d",&r,&c);
    if(r<1||r>100||c<1||c>100)
    return 0;
    int arr[r][c];
    printf("Enter elements:\n");
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            scanf("%d",&arr[i][j]);
        }
    }
    for(i=0;i<r;i++){
        sum=0;
        for(j=0;j<c;j++){
            sum+=arr[i][j];
        }
        printf("Row %d sum=%d\n",i+1,sum);
    }
    return 0;
}