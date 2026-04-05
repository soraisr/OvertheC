#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <limits.h>
#include <errno.h>
#include "find_pair_with_sum.h"
#include "test.h"

int is_valid_size(size_t size) {
	return size > 1 && size <= MAX_INPUT_SIZE;
}

int find_pair_with_sum(const int* array, size_t size, int target_sum, size_t* index1, size_t* index2) {
	if (NULL == array || NULL == index1 || NULL == index2 || !is_valid_size(size)) {
		return 0;
	}
	long sum = 0;
	size_t left = 0, right = size - 1;
	while (left < right) {
		sum = (long)array[left] + (long)array[right];
		if (sum == target_sum) {
			*index1 = left;
			*index2 = right;
			return 1;
		} else if (sum < target_sum) {
			left++;
		} else {
			right--;
		}
	}
	return 0;
}

int array_from_argv(int argc, char* argv[], int* array, size_t* size, int* target_sum) {
	if (3 > argc || NULL == argv || NULL == array || NULL == size || NULL == target_sum) {
		return 0;
	}
	size_t argc_u = (size_t)argc;
	size_t arr_size = argc_u - 2;
	if (!is_valid_size(arr_size)) {
		return 0;
	}
	for (size_t i = 1; i < argc_u; i++) {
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
		}
	}
	*size = arr_size;
	return 1; 
}

void run_unit_tests() {
	tests() ? printf("All tests passed!\n") : printf("Not all tests passed!\n");
}

int main(int argc, char* argv[])
{
	int arr[MAX_INPUT_SIZE];
	int sum = 0;
	size_t arr_size = 0;
	printf("Running unit tests...\n");
	run_unit_tests();
	if (!array_from_argv(argc, argv, arr, &arr_size, &sum)) {
		printf("Invalid input. Please provide integers followed by a target sum.\n");
		return 1;
	}

	printf("Input array: ");
	for (size_t i = 0; i < arr_size; i++) {
		printf("%d ", arr[i]);
	}
	printf("\nTarget sum: %d\n", sum);

	size_t index1 = 0;
	size_t index2 = 0;

	if (!find_pair_with_sum(arr, arr_size, sum, &index1, &index2)) {
		printf("No pair found with the given sum.\n");
	} else {
		printf("Pair found with the given sum.\n");
		printf("The pair is: %d and %d\n", arr[index1], arr[index2]);
		printf("Their indexes are: %zu and %zu\n", index1, index2);
	}
	return 0;
}