#include <stdio.h>

int main(void)
{
    int temperature = 25;
    int *temperature_ptr = &temperature;

    printf("Temperature value: %d\n", temperature);
    printf("Temperature address: %p\n", (void *)&temperature);
    printf("Pointer value: %p\n", (void *)temperature_ptr);
    printf("Value through pointer: %d\n", *temperature_ptr);
    *temperature_ptr = 30;
    printf("Updated temperature: %d\n", temperature);
    printf("Updated value through pointer: %d\n", *temperature_ptr);
    return 0;
}