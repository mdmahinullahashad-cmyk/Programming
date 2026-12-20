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
    for(j=0;j<c;j++){
        sum=0;
        for(i=0;i<r;i++){
            sum+=arr[i][j];
        }
        printf("Column %d sum=%d\n",j+1,sum);
    }
    return 0;
}