#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>
#include "game.h"
#include "art.h"
#include "words.h"
#include "colors.h"

int main()
{
    char word[50];
    int guessed[50] = {0};
    int attempts = 0;
    int max_attempts = 6;
    char guess;

    srand(time(NULL));
    choose_random_word(word);

    printf(YELLOW"🎯 WELCOME TO HANGMAN GAME =)!\n"RESET);
    printf(GREEN"Guess the word letter by letter....\n"RESET);

    while (attempts <= max_attempts)
    {
        printf("\n%s\n", HANGMAN_STAGES[attempts]); // Show hangman stage
        display_word(word, guessed);

        if (is_word_guessed(guessed, strlen(word)))
        {
            printf(GREEN"\n✅ You guessed it! The word was '%s'\n"RESET, word);
            break;
        }

        if(attempts==max_attempts)
        {
            printf(RED"💀 You lost! The word was '%s'\n"RESET, word);
            break;
        }

        printf(YELLOW"\nEnter your guess: "RESET);
        scanf(" %c", &guess);
        
        int result=check_guess(guess,word,guessed);

        if(result==-1)
        printf(YELLOW "⚠️ You already guessed '%c'!\n" RESET, guess);

        else if(result==0)
        {
            attempts++;
             printf(RED "❌ Wrong guess! Attempts left: %d\n" RESET, max_attempts - attempts);
        }
        
        else
        {
            printf(GREEN"✅ Good guess!\n"RESET);
        }

    }

    return 0;
}
