#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <limits.h>
#include <errno.h>
#include "find_pair_with_sum.h"
#include "test.h"

bool is_valid_size(const size_t size) {
	return size > 1 && size <= MAX_INPUT_SIZE;
}

FindPairResult find_pair_with_sum(const int* array,const size_t size,const int target_sum, size_t* index1, size_t* index2) {
	if (array == NULL || index1 == NULL || index2 == NULL || !is_valid_size(size)) {
		return FIND_PAIR_INVALID_INPUT;
	}
	long sum = 0;
	size_t left = 0;
	size_t right = size - 1;
	while (left < right) {
		sum = (long)array[left] + (long)array[right];
		if (sum == target_sum) {
			*index1 = left;
			*index2 = right;
			return FIND_PAIR_FOUND;
		} else if (sum < target_sum) {
			left++;
		} else {
			right--;
		}
	}
	return FIND_PAIR_NOT_FOUND;
}

ParseResult array_from_argv(const int argc, const char* argv[], int* array, size_t* size, int* target_sum) {
	if(argc < 3 || argv == NULL || array == NULL || size == NULL || target_sum == NULL) 
	{
		return INVALID_PARAMETERS;
	}
	size_t argc_u = (size_t)argc;
	size_t arr_size = argc_u - 2;
	if (!is_valid_size(arr_size)) {
		return INVALID_SIZE;
	}
	for (size_t i = 1; i < argc_u; i++)
	{
		char* end;
		errno = 0;
		long val = strtol(argv[i], &end, 10);
		if (errno != 0 || *end != '\0' || val < INT_MIN || val > INT_MAX) {
			return 0;
		}
		if (i == argc_u - 1) {
			*target_sum = (int)val;
		} else {
			array[i - 1] = (int)val;
			if (i > 1 && array[i - 2] > array[i - 1]) {
				return UNSORTED_ARRAY;
			}
		}
	}
	*size = arr_size;
	return PARSED_SUCCESS;
}

void print_array(const int* array,const size_t size)
{
	for (size_t i = 0; i < size; i++)
	{
		printf("%d ", array[i]);
	}
	printf("\n");
}
void run_unit_tests() {
	tests() ? printf("All tests passed!\n") : printf("Not all tests passed!\n");
}

int main(int argc, char* argv[])
{
	int arr[MAX_INPUT_SIZE];
	int sum = 0;
	size_t arr_size = 0;
	size_t index1 = 0;
	size_t index2 = 0;

	printf("Running unit tests...\n");
	run_unit_tests();
	if (!array_from_argv(argc, argv, arr, &arr_size, &sum)) 
	{
		printf("Invalid input. Please provide integers followed by a target sum.\n");
		return -1;
	}

	printf("Input array: ");
	print_array(arr, arr_size);
	printf("\nTarget sum: %d\n", sum);

	ParseResult parse_result = array_from_argv(argc, argv, arr, &arr_size, &sum);

	if (parse_result != PARSED_SUCCESS) {
		switch (parse_result) {
		case INVALID_PARAMETERS:
			printf("Invalid parameters.\n");
			break;
		case INVALID_SIZE:
			printf("Invalid array size.\n");
			break;
		case PARSE_FAIL:
			printf("Invalid number format.\n");
			break;
		case UNSORTED_ARRAY:
			printf("Input array must be sorted.\n");
			break;
		default:
			printf("Unknown error.\n");
			break;
		}
		return -1;
	}

	FindPairResult result = find_pair_with_sum(arr, arr_size, sum, &index1, &index2);
	switch (result)
	{
		case FIND_PAIR_INVALID_INPUT:
		printf("Invalid input for finding pair.\n");
		return -1;
		case FIND_PAIR_NOT_FOUND:
		printf("No pair found with the given sum.\n");
		return 0;
		case FIND_PAIR_FOUND:
		break;
	}
	printf("Pair found with the given sum.\n");
	printf("The pair is: %d and %d\n", arr[index1], arr[index2]);
	printf("Their indexes are: %zu and %zu\n", index1, index2);
	return 0;
}