#include<stdio.h>
int search(int a[],int n,int key){
    int i;
    for(i=0;i<n;i++){
        if(a[i]==key)
        return 1;
    }
    return -1;
}
int main(){
    int a[101],n,i,key,result;
    printf("Enter the array size:");
    scanf("%d",&n);
    printf("Enter the array element:");
    for(i=0;i<n;i++){
    scanf("%d",&a[i]);
    }
    printf("Enter search element:");
    scanf("%d",&key);
    result=search(a,n,key);
    if(result==-1)
    printf("Not found");
    else
    printf("Found at index %d",i);
    return 0;
}