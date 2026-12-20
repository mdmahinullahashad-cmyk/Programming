#include<stdio.h>
int main(){
    int x,*pc; //*for create pointer
    x=5;
    printf("Value:%d\n",x);
    printf("Address:%p\n",&x);
    pc=&x; //& for address
    printf("Value:%d\n",*pc);
    printf("Address:%p\n",pc);
    return 0;
}