#ifndef POLIDRON_H
#define POLIDRON_H

#define MAX_INPUT 100

/*
* Checks if number is polindrome
* @param number to check
* @return Returns 1 if the input was a polindrome, 0 otherwise.
*/
int is_polindrome(int num);

/*
* Reads an integer from the user and stores it in the provided output parameter.
* @param out A pointer to an integer where the result will be stored.
* @return Returns 1 if the input was successfully read and converted to an integer, 0 otherwise.
*/
int get_int_from_user(int* out);
#endif // !POLIDRON_H
