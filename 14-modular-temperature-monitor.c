#include <stdio.h>

float convert_to_fahrenheit (float);
void check_temperature (float);
void display_temperature (float, float);

int main(void)
{
    float celsius = 42.0;
    check_temperature (celsius);
    display_temperature (celsius, convert_to_fahrenheit (celsius));
    return (0);
}

float convert_to_fahrenheit (float t1)
{
    return ((t1 * 1.8) + 32);
}

void check_temperature (float t2)
{
    if (t2 <= 30)
    {
    printf("Temperature Normal.\n");
    }
    else
    {
    printf("Warning: High temperature.\n");
    }
}

void display_temperature (float t1, float t2)
{
    printf("Temperature = %.2f C.\n", t1);
    printf("Temperature = %.2f F.\n", t2);
}