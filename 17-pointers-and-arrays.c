#include <stdio.h>

int main(void)
{
    float temperatures[5] = {22.5, 24.0, 26.5, 28.0, 30.5};

    float *ptr = temperatures;

    printf("Temperature readings:\n\n");

    for (int i = 0; i < 5; i++)
    {
        printf("Sensor %d: %.1f C\n", i + 1, *(ptr + i));
    }

    return 0;
}