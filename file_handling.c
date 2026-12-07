#include<stdio.h>


int main()
{
    FILE *ptr;

    ptr = fopen("kashish.txt", "r");

    if (ptr == NULL)
    {
        printf("File not found");
        return 1;
    }

    char str[500];

    if (fgets(str, 500, ptr) != NULL)
    {
        printf("%s", str);
    }

    fclose(ptr);}

    










    return 0;
}