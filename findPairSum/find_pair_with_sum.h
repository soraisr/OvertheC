#pragma once
#include <stdbool.h>
#define MAX_INPUT_SIZE 100

typedef enum {
	FIND_PAIR_INVALID_INPUT = 0,
	FIND_PAIR_NOT_FOUND = -1,
	FIND_PAIR_FOUND =1
} FindPairResult;

typedef enum {
	PARSE_FAIL = 0,
	PARSED_SUCCESS = 1,
	UNSORTED_ARRAY = -1,
	INVALID_SIZE = -2,
	INVALID_PARAMETERS = -3

} ParseResult;


/*
* Finds two indices in a sorted array such that the sum of the elements at those indices equals the target sum.
* @param array: A pointer to the first element of the sorted array.
* @param size: The number of elements in the array.
* @param target_sum: The target sum to find.
* @param index1: A pointer to store the first index of the pair if found.
* @param index2: A pointer to store the second index of the pair if found.
* @return: 2 if a pair is found,1 if no pair is found, and 0 if the input is invalid.
*/
FindPairResult find_pair_with_sum(const int* array, const size_t size, const int target_sum, size_t* index1, size_t* index2);

/*
* Parses command-line arguments to populate an array of integers and a target sum.
* @param argc: The number of command-line arguments.
* @param argv: An array of strings representing the command-line arguments.
* @param array: A pointer to an array where the parsed integers will be stored.
* @param size: A pointer to store the number of integers parsed into the array.
* @param target_sum: A pointer to store the parsed target sum.
* @return: 1 if parsing is successful, 0 if parsing fails, -1 if the array is not sorted, -2 if the size is invalid, and -3 if parameters are invalid.
*/
ParseResult array_from_argv(const int argc, const char* argv[], int* array, size_t* size, int* target_sum);

/*
* Checks if the given size is valid for the input array.
* @param size: The size to check.
* @return: 1 if the size is valid, 0 otherwise.
*/
bool is_valid_size(const size_t size);

/*
* Prints the elements of an array to the console.
* @param array: A pointer to the first element of the array.
* @param size: The number of elements in the array.
*/
void print_array(const int* array, const size_t size);

/*
* Runs unit tests for the reverse_string function.
*/
void run_unit_tests();
