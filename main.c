#include <stdio.h>

#define NUM 10

int main(void)
{
    int data[NUM];
    if (scanf("%d", &data[0]) != 1)
    {
        return 1;
    }
    for (int i = 1; i < NUM; i++)
    {
        if (scanf(",%d", &data[i]) != 1)
        {
            return 1;
        }
    }

    long long sum = 0;
    for (int i = 0; i < NUM; i++)
    {
        sum += data[i];
    }
    printf("%.2f", (double)sum / NUM);
    return 0;
}
