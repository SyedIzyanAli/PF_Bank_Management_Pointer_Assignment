#include <stdio.h>

int main(void)
{
    int balance[5] = {15000, 25000, 18000, 32000, 12000};

    int *ptr = balance;

    int customer = 2;  

    printf("Customer Balance: %d\n", *(ptr + customer));
    printf("Memory Address: %p\n", (void *)(ptr + customer));

    *(ptr + customer) += 5000;

    printf("Updated Balance: %d\n", *(ptr + customer));

    return 0;
}