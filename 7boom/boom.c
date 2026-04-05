#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <errno.h>
#include "boom.h"

int has_digit_seven(int num){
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

int is_boom(int num) {
    return ((0 == num % 7) || has_digit_seven(num));
}

int is_input_boom(const char* input){
    int i = 0;

    while (('\0' != input[i]) && ('\0' != BOOM_WORD[i])){
        char c = input[i];

        if (c >= 'A' && c <= 'Z'){
            c = c + ('a' - 'A');
        }
        if (c != BOOM_WORD[i]){
            return 0;
        }
        i++;
    }

    return (('\0' == input[i])&& ('\0' == BOOM_WORD[i]));
}

int string_to_num(const char* input, long* out_num){
    char* endptr;
    long num;
    errno = 0;

    num = strtol(input, &endptr, 10);
    if (input == endptr){
        printf("No digits were found.\n");
        return 0;
    }
    while (*endptr == ' ' || *endptr == '\t' || *endptr == '\n'){
        endptr++;
    }
    if ('\0' != *endptr){
        printf("Invalid character: %c\n", *endptr);
        return 0;
    }
    if (ERANGE == errno){
        printf("Number out of range.\n");
        return 0;
    }
    *out_num = num;
    return 1;
}

int get_user_input(char* input, size_t size){
    int ch;

    printf("Enter the next number: ");
    if (NULL == fgets(input, size, stdin)){
        printf("Input error\n");
        return 0;
    }
    if (NULL != strchr(input, '\n')){
        input[strcspn(input, "\n")] = '\0';
    } else {
        while (('\n'!= (ch = getchar())) && (EOF != ch)){
        }
    }
    return 1;
}

int check_input(const char* input, int current_num){
    long input_num = 0;

    if (is_boom(current_num)){
        if (is_input_boom(input)){
            return 1;
        }
        printf("Wrong! Expected boom\n");
        return 0;
    } else {
        if (!string_to_num(input, &input_num)){
            return 0;
        }
        if (current_num == input_num){
            return 1;
        }
        else {
            printf("Wrong! Expected %d\n", current_num);
            return 0;
        }
    }
}

void print_end_game_message(size_t score){
    if (MAX_SCORE == score){
        printf("You win!\n");
    } else {
        printf("Game over!\n");
    }
}

int main(void) {
    int current_num = 1;
    int lives = 3;
    size_t score = 0;
    char input[SIZE];

    printf("Welcome to 7 Boom!\n");
    printf("Enter any key to start the game: ");
    if (fgets(input, SIZE, stdin) == NULL) {
        printf("Input error\n");
        return 1;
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
        printf("Lives: %d\n\n", lives);
        current_num++;
    }
    print_end_game_message(score);
    return 0;
}