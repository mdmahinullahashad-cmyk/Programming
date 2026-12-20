#include<stdio.h>
int main(){
    long long n;
    int ld,count=0;
    scanf("%lld",&n);
    while(n>0){
    ld=n%10;
    if(ld==4||ld==7){
    count++;
}
    n=n/10;
}
if(count==4||count==7){
printf("YES\n");
}
else{
printf("NO\n");
}
return 0;
}
   
