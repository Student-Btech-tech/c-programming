#include <stdio.h>

int main(){
    int num = 25, count = 0;
    int guessed;

    do
    {
        printf("Enter your guess: ");
        scanf("%d", &guessed);

        count++;

        if (guessed > num){
            printf("Guess smaller than this\n");
        }
        else if (guessed < num){
            printf("Guess bigger than this\n");
        }
        else{
            printf("congratulations\n");
            printf("Total attempts = %d", count);
        }

    } while (guessed != num);

    return 0;
}