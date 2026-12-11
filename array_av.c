#include <stdio.h>

int main()
{
    int a[5], sum = 0;
    float avg;

    printf("Enter 5 elements: ");

    for(int i = 0; i < 5; i++)
    {
        scanf("%d", &a[i]);
        sum = sum + a[i];
    }

    avg = (float)sum / 5;

    printf("Sum = %d\n", sum);
    printf("Average = %.2f", avg);

    return 0;
}