#include <stdio.h>

int main(void){
    int transactions[2][3] = { {120000, 150000, 180000}, {200000, 170000, 220000} };

    int (*ptr)[3] = transactions;

    for (int i = 0; i < 2; i++){
        int total = 0;

        printf("\nBranch %d\n", i + 1);
        printf("Row Address: %p\n", (void *)(ptr + i));

        for (int j = 0; j < 3; j++){
            
            printf("Month %d: %d\n", j + 1, *(*(ptr + i) + j));

            total += *(*(ptr + i) + j);
        }

        printf("Total Transactions: %d\n", total);
    }

    return 0;
}