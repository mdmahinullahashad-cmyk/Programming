#include<stdio.h>
#include<stdlib.h>
int diagonalDifference(int n, int a[100][100]){
    int primary = 0;
    int secondary = 0;
    for (int i=0; i<n; i++){
        primary += a[i][i];
        secondary +=a[i][n-1-i];
    }
    return abs(primary - secondary);
}
int main(){
    int n;
    int a[100][100];
    scanf("%d", &n);
    for (int i = 0; i < n; i++){
        for (int j = 0; j < n; j++){
            scanf("%d", &a[i][j]);
        }
    }
    printf("%d\n", diagonalDifference(n, a));
    return 0;
}