#include <stdio.h>

int main(void) {

    int values[5] = {10, 20, 30, 40, 50};

    int *ptr = values;

    printf("Original array:\n");

    for (int i = 0; i < 5; i++) {
        printf("values[%d] = %d\n", i, *(ptr + i));
    }

    // Modify the second element
    *(ptr + 1) = 99;

    // Modify the fourth element
    *(ptr + 3) = 77;

    printf("\nModified array:\n");

    for (int i = 0; i < 5; i++) {
        printf("values[%d] = %d\n", i, ptr[i]);
    }

    return 0;
}