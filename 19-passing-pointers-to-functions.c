#include <stdio.h>

void change(int *ptr) {
    *ptr = 50;
}

int main(void) {
    int value = 10;

    change(&value);

    printf("%d\n", value);

    return 0;
}