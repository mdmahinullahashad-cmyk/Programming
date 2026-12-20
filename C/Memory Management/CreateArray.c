#include<stdio.h>
#include<stdlib.h>
void inputArray(int *p,int n){
    int i;
    for(i=0;i<n;i++){
        scanf("%d",&p[i]);
    }
}
void displayarray(int *p,int n){
    int i;
    for(i=0;i<n;i++){
        printf("%d ",p[i]);
    }
}
int main(){
    int n;
    int *p;
    printf("Enter size: ");
    scanf("%d",&n);
    if(n<=0){
        printf("Invalid size");
        return 0;
    }
    p=malloc(n*sizeof(int));
    if(p==NULL){
        printf("Memory allocation failed.");
        return 0;
    }
    printf("Enter elements:");
    inputArray(p,n);
    printf("Array:");
    displayarray(p,n);
    free(p);
    p=NULL;
    return 0;
}