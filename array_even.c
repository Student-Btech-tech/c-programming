#include <stdio.h>

int main()
{
    int a[100], n, i;
    int even = 0, odd = 0;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter array elements:\n");

    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    printf("Even numbers are: ");

    for(i = 0; i < n; i++)
    {
        if(a[i] % 2 == 0)
        {
            printf("%d ", a[i]);
            even++;
        }
    }

    printf("\nOdd numbers are: ");

    for(i = 0; i < n; i++)
    {
        if(a[i] % 2 != 0)
        {
            printf("%d ", a[i]);
            odd++;
        }
    }

    printf("\nTotal even numbers = %d", even);
    printf("\nTotal odd numbers = %d", odd);

    return 0;
}