#ifndef GAME_H
#define GAME_H

void choose_random_word(char *word);
void display_word(const char *word, const int guessed[]);
int check_guess(char guess, const char *word, int guessed[]);
int is_word_guessed(const int guessed[], int word_length);

#endif
