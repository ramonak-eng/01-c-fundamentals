#include <stdio.h>

float calculate_average(float, float);

int main(void)
{
    float average = calculate_average(20.0, 30.0);

    printf("Average temperature: %.2f C\n", average);

    return 0;
}

float calculate_average(float t1, float t2)
{
    return (t1 + t2) / 2;
}
