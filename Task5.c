#include <stdio.h>

int deposit(int balance, int amount){
    return balance + amount;
}

int withdraw(int balance, int amount){
    return balance - amount;
}

int main(void){
    int balance = 50000;
    int amount = 10000;

    int (*operation)(int, int);

    operation = deposit;

    balance = operation(balance, amount);

    printf("After Deposit: %d\n", balance);

    operation = withdraw;

    balance = operation(balance, amount);

    printf("After Withdrawal: %d\n", balance);

    return 0;
}