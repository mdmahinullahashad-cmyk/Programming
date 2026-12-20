/*#include<stdio.h>
int main(){
    int x[4],i,sum=0;
    printf("Enter four number:");
    for(i=0;i<4;i++){
        scanf("%d",x+i);
        printf("&x[%d]:%p\n",i,&x[i]);
        sum+=*(x+i);
    }
    printf("Address of x:%p\n",x);
    printf("Sum=%d",sum);
    /*
    &x[0]=x,x[0]=*x *x use for value of array
    &x[1]=x+1,x[1]=*x+1
    &x[i]=x+i,x[i]=*x+i
    
    return 0;
}
*/
#include<stdio.h>
int main(){
    int arr[4]={41,45,58,42};
    int *pt;
    pt=&arr[1];
    printf("Value:%d\n",*pt);
    printf("Value:%d\n",*(pt+1));
    printf("Value:%d\n",*(pt-1));
    return 0;
}
