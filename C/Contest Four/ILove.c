#include<stdio.h>
int main(){
    int n,score;
    int best,worst;
    int count=0;
    scanf("%d %d",&n,&score);
    best=score;
    worst=score;
    for(int i=1;i<n;i++){
        scanf("%d",&score);
        if(score>best){
            best=score;
            count++;
        }
        else if(score<worst){
            worst=score;
            count++;
        }
    }
    printf("%d\n",count);
    return 0;
}