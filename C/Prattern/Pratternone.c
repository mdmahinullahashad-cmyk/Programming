#include<stdio.h>
int main(){
    int n,row,col;
    printf("Enter N=");
    scanf("%d",&n);
    for(row=1;row<=n;row++){
        for(col=1;col<=row;col++){
            printf("%c ",row+64);
        }
        printf("\n");
    }
    return 0;
}
/*Try Your self
01.printf("%d ",row);
02.printf("%d ",col%2);
03.printf("%d ",row%2);
04.printf("%c ",col+64);
05.printf("%c ",row+64);
06.printf("%c ",row+96);*/