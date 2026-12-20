/*#include<stdio.h>
int main(){
    int arr[5]={10,20,30,40,50};
    int *p=arr;
    int max=*p;
    for(int i=0;i<5;i++){
        if(max<*(p+i))
        max=*(p+i);
    }
    printf("Maximum=%d\n",max);
    return 0;
}*/
#include<stdio.h>
int maximum(int *p,int n){
    int max=*p;
    for(int i=0;i<n;i++){
        if(*(p+i)>max){
        max=*(p+i);
    }
}
return max;
}
int main(){
    int arr[5]={10,20,30,40,50};
    int result=maximum(arr,5);
    printf("Maximum = %d",result);
    return 0;
}
