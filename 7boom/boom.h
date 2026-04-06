#pragma once
#define SIZE 100
#define MAX_SCORE 100
#define MIN_LIVES 0
#define BOOM_WORD "boom"

/*
 * Checks whether a number contains the digit 7.
 * @param num The number to check.
 * @return bool 1 if num contains the digit 7, otherwise 0.
 */
bool has_digit_seven(int num);

/*
 * Checks whether a number is a "boom" number.
 * A boom number is divisible by 7 or contains the digit 7.
 * @param num The number to check.
 * @return bool 1 if num is a boom number, otherwise 0.
 */
bool is_boom(const int num);

/*
 * Checks whether the user's input is equal to "boom", case-insensitively.
 * @param input The input string to check.
 * @return bool 1 if input matches "boom", otherwise 0.
 */
bool is_input_boom(const char* input);

/*
 * Converts a string to a number.
 * @param input The input string to convert.
 * @param out_num Pointer to a int32_t variable where the converted number will be stored.
 * @return 1 if conversion succeeded, otherwise 0.
 */
int string_to_num(const char* input, int32_t* out_num);

/**
 * Reads user input from standard input into a buffer.
 * @param input The buffer where the input will be stored.
 * @param size The size of the input buffer.
 * @return 1 if input was read successfully, otherwise 0.
 */
int get_user_input(char* input, const int size);

/**
 * Checks whether the user's input is correct for the current game number.
 *
 * @param input The user's input string.
 * @param current_num The current expected number in the game.
 * @return 1 if the input is correct, otherwise 0.
 */
int check_input(const char* input, size_t current_num);

/**
 * Prints the final game message according to the player's score.
 * @param score The player's final score.
 * @return This function does not return a value.
 */
void print_end_game_message(size_t score);


