/*#include<stdio.h>
int main(){
    int X,steps;
    scanf("%d",&X);
    steps=X/5;
    if(X%5!=0){
      steps++;  
    }
    printf("%d\n",steps);
    return 0;
} 
    */
#include<stdio.h>
int main(){
    int X,steps;
    scanf("%d",&X);
    if(X%5==0){
        steps=X/5;
    }
    else{
        steps=(X/5)+1;
    }
    printf("%d\n",steps);
    return 0;
}    

