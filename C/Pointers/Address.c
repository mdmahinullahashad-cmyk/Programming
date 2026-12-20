#include<stdio.h>
void change(int *x){
    *x = 100;
}
int main(){
    int a=10;
    change(&a);
    printf("Value=%d\n",a);
    printf("Address=%p\n",(void*)&a);
    return 0;
}