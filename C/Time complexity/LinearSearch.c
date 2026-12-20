#include<stdio.h>
int main(){
    int a[]={10,20,30,40,50};
    int target=50;
    int n=5;
    for(int i=0;i<n;i++){
        if(a[i]==target){
            printf("Found at index %d\n",i);
            break;
        }
    }
    return 0;
}