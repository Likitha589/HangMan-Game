#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include "game.h"
#include "words.h"

void choose_random_word(char *word)
{
    int index = rand() % WORD_COUNT;
    strcpy(word, WORD_S[index]);
}

void display_word(const char *word, const int guessed[])
{
    printf("Word: ");
    for (int i = 0; i < strlen(word); i++)
    {
        if (guessed[i])
            printf("%c ", word[i]);
        else
            printf("_ ");
    }
    printf("\n");
}

int check_guess(char guess, const char *word, int guessed[])
{
    int correct = 0;
    int again=0;
    guess=tolower(guess);
    for (int i = 0; i < strlen(word); i++)
    {
        if (word[i] == guess)
        {
            if(guessed[i])
            {
                again=1;
            }
            else
            {
                guessed[i]=1;
                correct = 1;
            }
        }
    }
    if(again && !correct)
    return -1;

    return correct;
}

int is_word_guessed(const int guessed[], int word_length)
{
    for (int i = 0; i < word_length; i++)
    {
        if (!guessed[i])
            return 0;
    }
    return 1;
}
