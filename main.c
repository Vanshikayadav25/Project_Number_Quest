#include <stdio.h>
#include <stdlib.h>
#include <time.h>

// Function to play the game
void playGame()
{
    int choice, number, guess;
    int attempts = 0, maxAttempts;
    int score = 0;

    printf("\n===== NUMBER QUEST =====\n");
    printf("1. Easy\n");
    printf("2. Medium\n");
    printf("3. Hard\n");

    printf("\nSelect Difficulty Level: ");
    scanf("%d", &choice);

    // Difficulty selection
    switch(choice)
    {
        case 1:
            number = rand() % 10 + 1;
            maxAttempts = 5;
            printf("\nEasy Level: Guess a number between 1 and 10.\n");
            break;

        case 2:
            number = rand() % 50 + 1;
            maxAttempts = 7;
            printf("\nMedium Level: Guess a number between 1 and 50.\n");
            break;

        case 3:
            number = rand() % 100 + 1;
            maxAttempts = 10;
            printf("\nHard Level: Guess a number between 1 and 100.\n");
            break;

        default:
            printf("\nInvalid choice! Please select 1, 2, or 3.\n");
            return;
    }

    // Guessing loop
    while(attempts < maxAttempts)
    {
        printf("\nEnter your guess: ");
        scanf("%d", &guess);

        attempts++;

        if(guess == number)
        {
            printf("\nCongratulations! You guessed correctly!\n");
            score = (maxAttempts - attempts + 1) * 10;
            break;
        }
        else if(guess > number)
        {
            printf("Hint: Your guess is TOO HIGH!\n");
        }
        else
        {
            printf("Hint: Your guess is TOO LOW!\n");
        }

        printf("Attempts remaining: %d\n",
               maxAttempts - attempts);
    }

    // Final result
    if(guess == number)
    {
        printf("\n===== GAME RESULT =====\n");
        printf("You Won!\n");
        printf("Total Attempts: %d\n", attempts);
        printf("Final Score: %d\n", score);
    }
    else
    {
        printf("\n===== GAME RESULT =====\n");
        printf("Game Over! You lost.\n");
        printf("The correct number was: %d\n", number);
        printf("Total Attempts: %d\n", attempts);
        printf("Final Score: 0\n");
    }
}

// Main function
int main()
{
    int playAgain;

    srand(time(0));

    do
    {
        playGame();

        printf("\nDo you want to play again?\n");
        printf("1. Yes\n");
        printf("0. No\n");
        printf("Enter your choice: ");
        scanf("%d", &playAgain);

    } while(playAgain == 1);

    printf("\nThank you for playing NUMBER QUEST!\n");

    return 0;
}