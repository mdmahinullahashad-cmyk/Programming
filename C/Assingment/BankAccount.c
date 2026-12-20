#include <stdio.h>
void updateBalance(float *balance, float amount, int type){
    if(type == 1){
        *balance = *balance + amount;
        printf("Deposit successful.\n");
    }
    else if(type == 2){
        if (amount <= *balance){
            *balance = *balance - amount;
            printf("Withdrawal successful.\n");
        }
        else{
            printf("Insufficient balance.\n");
        }
    }
    else{
        printf("Invalid transaction type.\n");
    }
}
int main(){
    float balance, amount;
    int type;
    printf("Enter initial balance: ");
    scanf("%f", &balance);
    printf("Enter 1 for Deposit, 2 for Withdraw: ");
    scanf("%d", &type);
    printf("Enter transaction amount: ");
    scanf("%f", &amount);
    if(amount < 0){
        printf("Invalid amount.\n");
    }
    else{
        updateBalance(&balance, amount, type);
        printf("Updated Balance: %.2f\n", balance);
    }
    return 0;
}