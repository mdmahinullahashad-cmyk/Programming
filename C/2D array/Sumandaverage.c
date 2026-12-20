#include<stdio.h>
int main(){
    int r,c,i,j,sum=0;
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
            sum+=arr[i][j];
        }
    }
    avg=(float)sum/(r*c);
    printf("Sum=%d\n",sum);
    printf("Average=%.2f\n",avg);
    return 0;
}