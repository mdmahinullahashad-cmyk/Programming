#include <stdio.h>

int main(){
    int T;
    scanf("%d", &T);
    for(int i = 1; i <= T; i++){
        long long A, B, C, K;
        scanf("%lld %lld %lld %lld", &A, &B, &C, &K);
        long long sum = A + B + C;
        if(sum % 3 == 0){
            long long target = sum / 3;
            if((target - A) % K == 0 &&
               (target - B) % K == 0 &&
               (target - C) % K == 0){
                printf("Case %d: Peaceful\n", i);
            }
            else{
                printf("Case %d: Fight\n", i);
            }
        }
        else{
            printf("Case %d: Fight\n", i);
        }
    }
    return 0;
}