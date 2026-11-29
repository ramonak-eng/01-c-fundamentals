#include <stdio.h>

void check_temperature (float);
float calculate_average (float temperatures[], int size);
float find_minimum(float temperatures[], int size);
float find_maximum(float temperatures[], int size);
int count_warnings(float temperatures[], int size);

int main ()
{
    int i=0;
    float temperatures[10]= {22.5, 25.0, 31.2, 28.4, 45.0, 19.8, 33.5, 27.0, 51.2, 24.6};
    for (i = 0; i<10 ; i++)
    {
        printf("Sensor number %d.\n", i+1);
        printf("Temperature %.2f C.\n", temperatures[i]);
        check_temperature(temperatures[i]);
    }
    printf("Average temperature = %.2f\n", calculate_average(temperatures, 10));
    printf("Minimum temperature = %.2f\n", find_minimum(temperatures, 10));
    printf("Maximum temperature = %.2f\n", find_maximum(temperatures, 10));
    printf("Warning sensors = %d\n", count_warnings(temperatures, 10));
    return (0);
}

void check_temperature (float t1)
{
    if (t1<=30)
    {
        printf("Normal temperature\n");
    }
    else
    {
        printf("Warning: High temperature\n");
    }
}

float calculate_average (float temperatures[], int size)
{
    float sum = 0;
    for (int i=0; i<size; i++)
    {
        sum = sum + temperatures[i];
    }
    return (sum / size);
}

float find_minimum (float temperatures[], int size)
{
    float minimum = temperatures[0];
    for (int i = 0; i < size; i++)
    {
        if (temperatures[i] < minimum)
        {
            minimum = temperatures[i];
        }
    }
    return (minimum);
}

float find_maximum (float temperatures[], int size)
{
    float maximum = temperatures[0];
    for (int i = 0; i < size; i++)
    {
        if (temperatures[i] > maximum)
        {
            maximum = temperatures[i];
        }
    }
    return (maximum);
}

int count_warnings(float temperatures[], int size)
{
    int warning = 0;
    for (int i = 0; i < size; i++)
    {
        if (temperatures[i] > 30)
        {
            warning = warning + 1;
        }
    }
    return (warning);
}