#pragma once
#define MAX_INPUT 100

/*
* Swaps the bytes of a 16-bit unsigned integer.
* @param num The 16-bit unsigned integer to swap.
* @return The 16-bit unsigned integer with its bytes swapped.
*/
uint16_t swap_bytes(uint16_t num);

/*
* Reads an integer from the user and stores it in the provided pointer.
* @param out A pointer to an integer where the result will be stored.
* @return 1 if the input was successfully read and stored, 0 otherwise.
*/
int get_int_from_user(int* out);

