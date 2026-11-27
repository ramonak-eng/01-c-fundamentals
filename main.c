#include <stdio.h>

int main(void)
{
    int i = 0;
    float temperature[10];
    float celsius;
    float sum = 0;
    float average = 0;
    float min = 0;
    float max = 0;

    for (i = 0; i<10; i++)
    {
        printf("What is the temperature in Celsius Degrees?:\n");
        scanf("%f", &celsius);
        temperature[i] = celsius;
        sum = sum + celsius;
        if (i == 0)
        {
            min = temperature[0];
            max = temperature[0];
        }
        else 
        {
            if (celsius < min)
            {
                min = celsius;
            }
            if (celsius > max)
            {
                max = celsius;
            }   
        } 
    }
    for (i = 0; i<10; i++)
    {
        printf("Temperature = %.2f\n", temperature[i]);
    }
    average = sum / (i);
    printf("Soma = %.2f\n", sum);
    printf("Media = %.2f\n", average);
    printf("Maximo = %.2f\n", max);
    printf("Minimo = %.2f\n", min);
    return 0;
}