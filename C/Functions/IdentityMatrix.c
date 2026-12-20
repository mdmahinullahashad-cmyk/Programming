#include<stdio.h>
void identity(int n){
    int a[10][10],i,j;
    for(i=0;i<n;i++){
        for(j=0;j<n;j++){
            if(i==j){
                a[i][j]=1;
            }
            else{
                a[i][j]=0;
            }
        }
    }
    printf("Identity Matrix\n");
    for(i=0;i<n;i++){
        for(j=0;j<n;j++){
            printf("%d ",a[i][j]);
        }
        printf("\n");
    }
}
int main(){
    int n;
    printf("Enter a size of Matrix:");
    scanf("%d",&n);
    identity(n);
    return 0;
}