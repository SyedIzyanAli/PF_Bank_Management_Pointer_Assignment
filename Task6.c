#include <stdio.h>

int deposit(int balance, int amount){
    return balance + amount;
}

int withdraw(int balance, int amount){
    return balance - amount;
}

int processTransaction(int balance, int amount, int (*operation)(int, int)){
    return operation(balance, amount);
}

int main(void){
    
    int balance = 50000;
    int amount = 10000;

    balance = processTransaction(balance, amount, deposit);

    printf("After Deposit: %d\n", balance);

    balance = processTransaction(balance, amount, withdraw);

    printf("After Withdrawal: %d\n", balance);

    return 0;
}