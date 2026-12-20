#include <stdio.h>
int main(){
    int t,l,r,d,u;
    scanf("%d",&t);
    while(t--){
        scanf("%d %d %d %d", &l, &r, &d, &u);
        if(l==r && r==d && d==u)
            printf("Yes\n");
        else
            printf("No\n");
    }
    return 0;
}