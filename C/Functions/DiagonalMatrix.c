#include<stdio.h>
void diagonal(int arr[10][10],int n){
    int i,j;
    for(i=0;i<n;i++){
        for(j=0;j<n;j++){
            if(i==j){
                printf("%d ",arr[i][j]);
            }
        }
    }
}
int main(){
    int arr[10][10],n,i,j;
    printf("Enter a value of n:");
    scanf("%d",&n);
    for(i=0;i<n;i++){
        for(j=0;j<n;j++){
            scanf("%d",&arr[i][j]);
        }
    }
    diagonal(arr,n);
    return 0;
}