#include <stdio.h>

int main(void){
    int branch1[3] = {15000, 23000, 32000};
    int branch2[4] = {12000, 21000, 27000, 35000};

    int *branches[2] = {branch1, branch2};

    int sizes[2] = {3, 4};

    for (int i = 0; i < 2; i++){
        int total = 0;

        printf("\nBranch %d\n", i + 1);

        for (int j = 0; j < sizes[i]; j++){
            printf("Customer %d Balance: %d\n",
                   j + 1, *(branches[i] + j));

            printf("Memory Address: %p\n",
                   (void *)(branches[i] + j));

            total += *(branches[i] + j);
        }

        printf("Total Branch Balance: %d\n", total);
    }

    return 0;
}