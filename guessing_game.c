// guessing game

#include <stdio.h>
#include <time.h>
#include <stdlib.h>

int main() {
    srand(time(NULL));
    int user_guess;
    int num_to_guess = rand() % 20 + 1;

    while (user_guess != num_to_guess) {

        printf("Please guess number between 1-20: ");
        scanf(" %d", &user_guess);

        // printf("Your guess: %d\n", user_guess);
        // printf("The actual number: %d\n", num_to_guess);

        if (user_guess == num_to_guess) {
            printf("You guessed it!\n");
        }
        else {
            printf("Nope, try again\n");
        }
    }
}
