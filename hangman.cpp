#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <string.h>
#include <time.h>

// =========================
// MEMBER 2 — STICKMAN FUNCTION
// =========================
void drawStickman(int attempts)
{
    if (attempts == 3)
    {
        printf("\n +----+\n");
        printf(" |    |\n");
        printf(" |    \n");
        printf(" |\n");
        printf("=========\n");
    }
    else if (attempts == 2)
    {
        printf("\n +----+\n");
        printf(" |    |\n");
        printf(" |    O\n");
        printf(" |\n");
        printf("=========\n");
    }
    else if (attempts == 1)
    {
        printf("\n +----+\n");
        printf(" |    |\n");
        printf(" |    O\n");
        printf(" |   /|\\\n");
        printf(" |\n");
        printf("=========\n");
    }
    else
    {
        printf("\n +----+\n");
        printf(" |    |\n");
        printf(" |    O\n");
        printf(" |   /|\\\n");
        printf(" |   / \\\n");
        printf("=========\n");
    }
}

// =========================
// MEMBER 1 CONTINUES — MAIN FUNCTION START
// =========================
int main()
{
    srand(time(0)); // Seed random number generator

    // MEMBER 3 — WORDS AND HINTS ARRAYS
    char words[5][20] = {"computer", "apple", "school", "mountain", "camera"};
    char hints[5][60] = {
        "An electronic device used for processing data",
        "A red or green fruit",
        "A place where students learn",
        "A high landform",
        "Used to take photos"};

    char playAgain; // Stores 'y' or 'n' for replay

    // =========================
    // MEMBER 4 — GAME LOOP, WORD SELECTION, GUESSING, WIN/LOSE, AND REPLAY
    // =========================
    do
    {
        int index = rand() % 5; // Pick a random word index
        char word[20];          // Local copy of the chosen word
        char hint[60];          // Local copy of the chosen hint

        strcpy(word, words[index]); // Copy word for this round
        strcpy(hint, hints[index]); // Copy hint for this round

        int attempts = 3; // Player starts with 3 wrong guesses

        printf("\n=== HANGMAN GAME ===\n");
        printf("Hint: %s\n", hint); // Show hint

        // Guessing loop
        while (attempts > 0)
        {
            drawStickman(attempts); // Display current stickman
            printf("\nAttempts left: %d\n", attempts);

            char guess[20]; // Store player's guess
            printf("Enter your guess (whole word): ");
            scanf("%s", guess); // Read guess

            // Convert guess to lowercase
            for (int i = 0; i < strlen(guess); i++)
            {
                guess[i] = tolower(guess[i]);
            }

            // Check if guess matches word
            if (strcmp(guess, word) == 0)
            {
                printf("\n Congratulations! You guessed the word: %s\n", word);
                break; // Exit guessing loop
            }
            else
            {
                printf("Wrong guess!\n");
                attempts--; // Reduce attempts for wrong guess
            }
        }

        // Lose condition
        if (attempts == 0)
        {
            drawStickman(0);
            printf("\n You lost! The word was: %s\n", word);
        }

        // Replay handling
        printf("\nPlay again? (y/n): ");
        scanf(" %c", &playAgain);       // Leading space avoids newline issues
        playAgain = tolower(playAgain); // Accept 'Y' or 'y'

    } while (playAgain == 'y');

    // MEMBER 5 — END MESSAGE
    printf("\nThanks for playing!\n");

    return 0;
}
