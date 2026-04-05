#pragma once

#define MAX_INPUT_SIZE 100
/*
* Reverses the input string in place.
* @param input The string to be reversed. Must be null-terminated.
*/
void reverse_string(char* input);

/*
* Prompts the user for a string input and stores it in the provided buffer.
* @param buffer The buffer to store the user input. Must be at least 'size' bytes long.
* @param size The size of the buffer
* @return 1 if input was successfully read, 0 otherwise..
*/
int get_string_input(char* buffer, const int size);