#include <stdio.h>

int main()
{
    int x;

    printf("Enter the number: ");
    scanf("%d", &x);

    if (x % 5 == 0 && x % 7 == 0)
    {
        printf("%d is divisible by both 5 and 7", x);
    }
    else
    {
        printf("%d is not divisible by both 5 and 7", x);
    }

    return 0;
}