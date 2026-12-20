/*#include<stdio.h>
int main(){
    int arr[5]={10,20,30,40,50};
    int *p=arr;
    int min=*p;
    for(int i=0;i<5;i++){
        if(min>*(p+i))
        min=*(p+i);
    }
    printf("Minimum=%d\n",min);
    return 0;
}*/
#include<stdio.h>
int minimum(int *p,int n){
    int min=*p;
    for(int i=0;i<n;i++){
        if(*(p+i)<min){
        min=*(p+i);
    }
}
return min;
}
int main(){
    int arr[5]={10,20,30,40,50};
    int result=minimum(arr,5);
    printf("Minimum = %d",result);
    return 0;
}