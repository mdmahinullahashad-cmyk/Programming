#include <stdio.h>
int main(){
    double N;
    int notes, coins;
    scanf("%lf", &N);
    int amount = (int)(N * 100 + 0.5);
    printf("NOTAS:\n");
    int values1[] = {10000, 5000, 2000, 1000, 500, 200};
    for(int i = 0; i < 6; i++){
        notes = amount / values1[i];
        printf("%d nota(s) de R$ %.2f\n",
               notes, values1[i] / 100.0);
        amount %= values1[i];
    }
    printf("MOEDAS:\n");
    int values2[] = {100, 50, 25, 10, 5, 1};
    for(int i = 0; i < 6; i++){
        coins = amount / values2[i];
        printf("%d moeda(s) de R$ %.2f\n",
        coins, values2[i]/100.0);
        amount %= values2[i];
     }
    return 0;
}