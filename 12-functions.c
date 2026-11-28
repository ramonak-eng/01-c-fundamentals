#include <stdio.h>

float celsius_to_fahrenheit(float celsius)
{
    return (celsius * 1.8 + 32);
}

void check_temperature(float celsius)
{
    if (celsius <= 30)
    {
        printf("Normal temperature.\n");
    }
    else if (celsius > 30 && celsius <= 50)
    {
        printf("Warning temperature.\n");
    }
    else if (celsius > 50)
    {
        printf("Critical temperature.\n");
    }
}

int main(void)
{
    printf("25.00 C = %.2f F.\n", celsius_to_fahrenheit(25.00));
    check_temperature(25.00);
    printf("35.00 C = %.2f F.\n", celsius_to_fahrenheit(35.00));
    check_temperature(35.00);
    printf("55.00 C = %.2f F.\n", celsius_to_fahrenheit(55.00));
    check_temperature(55.00);
    return 0;
}