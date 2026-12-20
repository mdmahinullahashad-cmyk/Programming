#include<stdio.h>
int main(){
    int a[]={10,20,30,40,50,60,70};
    int low=0,high=6;
    int target=60;
    while(low<=high){
        int mid=low+(high-low)/2;
        if(a[mid]==target){
            printf("Found at index %d\n",mid);
            return 0;
        }
        else if(a[mid]<target){
            low=mid+1;
        }
        else{
            high=mid-1;
        }
    }
    printf("Not Found\n");
    return 0;
}