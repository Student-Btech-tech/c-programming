
#include <stdio.h>
#include <math.h>

int main()
{
    int n, original, rem, d= 0;
    int sum = 0;

    printf("Enter a number: ");
    scanf("%d", &n);

    original = n;

    int temp = n;

    
    while(temp > 0)
    {
        d++;
        temp = temp / 10;
    }

    temp = n;

    while(temp > 0)
    {
        rem = temp % 10;
        sum = sum + pow(rem, d);
        temp = temp / 10;
    }

    if(sum == original)
        printf("Armstrong Number hai");
    else
        printf(" Armstrong Number nahi h");

    return 0;
}
