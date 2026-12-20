#include<stdio.h>
void add(int a[10][10],int b[10][10],int r,int c){
    int i,j,result[10][10];
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            result[i][j]=a[i][j]+b[i][j];
        }
    }
    printf("Addition Matrix\n");
       for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            printf("%d ",result[i][j]);
        }
        printf("\n");
    }
}
int main(){
    int m[10][10],s[10][10],r,c,i,j;
    printf("Enter the value of row and coloumn=",r,c);
    scanf("%d %d",&r,&c);
    printf("Input Matrix M\n");
     for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            scanf("%d",&m[i][j]);
        }
    }
    printf("Input Matrix S\n");
     for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            scanf("%d",&s[i][j]);
        }
    }
    add(m,s,r,c);
    return 0;
}