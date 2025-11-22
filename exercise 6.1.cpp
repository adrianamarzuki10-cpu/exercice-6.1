#include <stdio.h>

int main()
{
    printf("Number in between 0 and 100 that can divisible by 3\n");

    for(int i=0; i<= 100; i++)
    {
        if( i%3 ==0)
        {
            printf("%d\n", i);
        }
    }

    return 0;
}