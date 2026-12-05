#include <stdio.h>

void increase_temperatures(float temperatures[], int size) 
{
    printf("Temperature readings:\n");
    for (int i = 0; i < size; i++) 
    {
        temperatures[i] = temperatures[i] + 2.0;
        printf("Sensor %d: %.1f C\n", i + 1, temperatures[i]);
    }
}

int main(void) 
{
    float values[5] = {0};
    increase_temperatures(values, 5);
    return 0;
}