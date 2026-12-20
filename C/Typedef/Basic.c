/*#include<stdio.h>
int main(){
    enum bool {false,true};
    enum bool x=true;
    enum bool y=false;
    printf("%d\n",x);
    printf("%d\n",y);
    return 0;
}
#include<stdio.h>
int main(){
    typedef enum {false, true}BOOL;
    BOOL x = true;
    BOOL y = false;
    printf("%d\n",x);
    printf("%d\n",y);
    return 0;
} 
#include<stdio.h>
#define FALSE 0
#define TRUE 1
int main(){
    printf("False:%d\nTrue:%d",FALSE,TRUE);
    return 0;
}  
#include<stdio.h>
#include<stdbool.h>
int main(){
    bool x;
    x=10>5;
    if(x)
    printf("x is true\n");
    else
    printf("x is false\n");
    bool y;
    int marks=40;
    y=marks>50;
    if(y)
    printf("Result:Pass\n");
    else
    printf("Result:Fail\n");
    return 0;
}*/
#include<stdio.h>
#include<stdbool.h>
int main(void){
    bool loop=true;
    int i=0;
    while(loop){
        i++;
        printf("i:%d\n",i);
        if(i>=5)
        loop=false;
    }
    printf("Loop stopped!\n");
    return 0;
}