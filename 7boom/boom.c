#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <errno.h>
#include <ctype.h>
#include <limits.h>
#include <stdbool.h>
#include <stdint.h>
#include "boom.h"

bool has_digit_seven(int num){
    if (num < 0) {
        num = -num;
    }
    do {
        if (num % 10 == 7){
            return 1;
        }
        num /= 10;
    }while (num > 0);

    return 0;
}

bool is_boom(const int num) {
    return ((num % 7==0) || has_digit_seven(num));
}

bool is_input_boom(const char* input)
{
    int i = 0;
	char lower[5] = { 0 };

    if (input == NULL) return 0;

    while ((input[i] != '\0') && i < 4)
    {
        lower[i] = (char)tolower((unsigned char)input[i]);
		i++;
    }
	lower[i] = '\0';

    if (input[i] != '\0')
    {
        return 0;
	}

    return strcmp(lower, BOOM_WORD) == 0;
}

int string_to_num(const char* input, int32_t* out_num){
    char* endptr;
    long num;
    errno = 0;

    num = strtol(input, &endptr, 10);
    if (num < INT_MIN || num > INT_MAX) {
        return 0;
    }
    if (input == endptr){
        printf("No digits were found.\n");
        return 0;
    }
    while (*endptr == ' ' || *endptr == '\t' || *endptr == '\n'){
        endptr++;
    }
    if (*endptr != '\0') {
        printf("Invalid character: %c\n", *endptr);
        return 0;
    }
    if (errno == ERANGE){
        printf("Number out of range.\n");
        return 0;
    }
    *out_num = num;
    return 1;
}

int get_user_input(char* input, const int size){
    int ch = 0;

    if (size <= 1 || input == NULL) {
        return 0;
    }
    printf("Enter a string (max %d characters): ", size - 1);
    if (fgets(input, size, stdin) == NULL) {
        printf("Input error\n");
        return 0;
    }
    if (strchr(input, '\n') == NULL) {
        while ((ch = getchar()) != '\n' && ch != EOF);
        printf("Input too long. Maximum allowed is %d characters.\n", size - 1);
        return 0;
    }
    input[strcspn(input, "\n")] = '\0';
    return 1;
}

int check_input(const char* input, size_t current_num){
    int input_num = 0;

    if (is_boom(current_num)){
        if (!is_input_boom(input)){
            printf("Wrong! Expected boom\n");
            return 0;
        }
        return 1;
    } else {
        if (!string_to_num(input, &input_num)){
            return 0;
        }
        if (current_num != input_num){
            printf("Wrong! Expected %zu\n", current_num);
            return 0;
        }
        return 1;
    }
}

void print_end_game_message(size_t score){
    puts(score >= MAX_SCORE ? "You win!" : "Game over!");
}

int main(void) {
    size_t current_num = 1;
    size_t lives = 3;
    size_t score = 0;
    char input[SIZE];

    printf("Welcome to 7 Boom!\n");
    printf("Enter any key to start the game: ");
    if (fgets(input, SIZE, stdin) == NULL) {
        printf("Input error\n");
        return -1;
    }
    while (lives > MIN_LIVES && score < MAX_SCORE){
        if (!get_user_input(input, SIZE)){
            printf("Game over!\n");
            return 0;
        }
        if (!check_input(input, current_num)){
            lives--;
        } else{
            printf("Correct!\n");
            score++;
        }
        printf("Score: %zu\n", score);
        printf("Lives: %zu\n\n", lives);
        current_num++;
    }
    print_end_game_message(score);
    return 0;
}