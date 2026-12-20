#include<stdio.h>
#include<string.h>
int main(){
    int t;
    char a[10],b[10];
    scanf("%d",&t);
    while(t--){
        scanf("%s %s",a,b);
        char temp=a[0];
        a[0]=b[0];
        b[0]=temp;
        printf("%s %s\n",a,b);
    }
    return 0;
}
//Change First letter 