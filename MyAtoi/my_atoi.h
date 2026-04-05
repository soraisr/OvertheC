#ifndef MY_ATOI_H
#define MY_ATOI_H

#define MAX_INPUT_SIZE 100

/*
Gets a string input from the user.
@param buffer A pointer to a character array where the input string will be stored.
@param size The maximum size of the input string (including the null terminator).
*/
int get_string_from_user(char* buffer, int size);

/*
* Converts a string to an integer.
* @param str The input string to convert.
* @param out_value A pointer to an integer where the result will be stored if the conversion is successful.
* @return 1 if the conversion is successful, 0 otherwise.
*/		     
int my_atoi(const char* str, int* out_value);

/*Runs unit tests for the reverse_string function. */
void run_unit_tests();

#endif // !MY_ATOI_H
