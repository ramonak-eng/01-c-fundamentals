#include <stdio.h>

void calibrate_temperatures (float *ptr,int size)
{
    for(int i=0; i<size; i++)
    {
        *(ptr+i) += 1.5;
    }
}

int main(void)
{
    float temperatures[5] = {22.5,24.0,26.5,28.0,30.5};
    calibrate_temperatures (temperatures,5);
    for (int i=0; i<5; i++)
    {
        printf("Temperature %d = %.2f C\n",i,temperatures[i]);
    }
    return 0;
}