#ifndef SUM_NUMS_IN_STRING_H
#define SUM_NUMS_IN_STRING_H

#define MAX_INPUT_SIZE 100

/*
Returns the sum of all numbers found in the input string. 
@param input The input string to be processed.
@return The sum of all numbers found in the input string.
*/
int sum_numbers_in_string(const char* input);

/*
Gets a string input from the user and stores it in the provided buffer.
@param buffer The buffer to store the user input.
@param size The size of the buffer.
@return 1 if the input was successfully read, 0 otherwise.
*/
int get_string_from_user(char* buffer, int size);

void run_unit_tests();

#endif // !SUM_NUMS_IN_STRING_H
