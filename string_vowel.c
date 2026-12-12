#include<stdio.h>
#include<string.h>

int main(){
    char str[100];
    printf("enter a string:");
    scanf("%s",str);
    int i = 0, count = 0;

    

    for(i=0; str[i] != '\0';i++)
    {
        if(str[i] == 'a' || str[i] == 'e' ||
           str[i] == 'i' || str[i] == 'o' ||
           str[i] == 'u' || str[i] == 'A' ||
           str[i] == 'E' || str[i] == 'I' ||
           str[i] == 'O' || str[i] == 'U')
        {
            count++;
        }

        
    }

    printf("Total vowels = %d", count);

    return 0;
}