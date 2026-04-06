#pragma once
#include <stdbool.h>

#define MAX_SIZE 100 
/*
 *	Checks if a character is uppercase.
 *  @param c const The character to check.
 *  @return 1 if the character is uppercase, 0 otherwise.
 */
bool is_char_uppercase(const char c);

/*  
 *  Checks if a character is alphabetic.
 *  @param c const The character to check.
 *  @return 1 if the character is alphabetic, 0 otherwise.
 */
bool is_char_alphabetic(const char c);

/*
 *	Changes the capitalization of characters in a string.
 *  @param str The string to change the capitalization of.
 *  @return 1 if the capitalization was changed successfully, 0 otherwise.
 */
int change_capital(char* str);

/*
 *  Runs the change_capital function on the given input and prints the result.
 *  @param input The input string to change the capitalization of.
 *  @return 1 if the capitalization was changed successfully, 0 otherwise.
 */
int run_change_capital(const char* input);

/*
* Runs unit tests.
*/
void run_unit_tests();
