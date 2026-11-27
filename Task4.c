#include <stdio.h>

int calculateTotal(int *ptr, int size){
    int total = 0;

    for (int i = 0; i < size; i++)
    {
        total += *(ptr + i);
    }

    return total;
}

int main(void){
    int branch1[3] = {15000, 23000, 32000};
    int branch2[4] = {12000, 21000, 27000, 35000};

    printf("Branch 1 Total: %d\n", calculateTotal(branch1, 3));

    printf("Branch 2 Total: %d\n", calculateTotal(branch2, 4));

    return 0;
}