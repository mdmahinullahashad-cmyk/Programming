#include<stdio.h>
void multiply(int a[2][2],int b[2][2]){
    int c[2][2]={0};
    for(int i=0;i<2;i++){
        for(int j=0;j<2;j++){
            for(int k=0;k<2;k++){
                c[i][j]+=a[i][k]*b[k][j];
                printf("Multiply Matrix\n");
                printf("%d ",c[i][j]);
            }
            printf("\n");
        }
    }
}
int main(){
    int a[2][2],b[2][2];
    for(int i=0;i<2;i++){
        for(int j=0;j<2;j++){
            scanf("%d",&a[i][j]);
        }
    }
      for(int i=0;i<2;i++){
        for(int j=0;j<2;j++){
            scanf("%d",&b[i][j]);
        }
    }
    multiply(a,b);
    return 0;
}