#include <stdio.h>
#include <stdlib.h>
#include <time.h>
int main()
{
    srand(time(0));
    int randomNumber = (rand() % 100) + 1;
    int no_of_guess = 0;
    int guessed;
    do
    {
        printf("Guess the number\n");
        scanf("%d", &guessed);
        if (guessed > randomNumber)
        {
            printf("Lower number please\n");
        }
        else if (guessed<randomNumber)
        {
            printf("Higher number please!\n");
        }
        no_of_guess++;
    } while (guessed != randomNumber);
    printf("Congrats !! You guessed the number in %d guesses", no_of_guess);
    return 0;
}