#include<stdio.h>
#include<stdlib.h>
#include<time.h>

int main(){

    int num,guessed,count=0;

     srand(time(0));
     num=rand()%100+1;
    do
    {
        printf("Enter your guess: ");
        scanf("%d", &guessed);

        count++;

        if (guessed > num)
        {
            printf("Guess smaller number than this\n");
        }
        else if (guessed < num)
        {
            printf("Guess bigger number than this\n");
        }
        else
        {
            printf("Congratulations\n");
            printf("Total attempts = %d", count);
        }

    } while (guessed != num);

    return 0;
}

