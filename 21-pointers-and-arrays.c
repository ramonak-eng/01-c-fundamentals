#include <stdio.h>

int main (void)
{
    int values[5] = {10,20,30,40,50};
    int *ptr = values;
    for(int i =0; i<5; i++)
    {
        //*ptr+=10;
        //ptr++;
        *(ptr+i)+=10;
        printf("Index %d = %d\n",i,values[i]);
        printf("Index %d = Adress %p\n",i,ptr+i);
    }
    return 0;
}