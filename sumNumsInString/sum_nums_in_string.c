#include <stdio.h>
#include <string.h>
#include "sum_nums_in_string.h"
#include "tests.h"


int get_string_from_user(char* buffer, const int size) {
	if (size <= 1 || buffer == NULL) {
		return 0;
	}
	printf("Enter a string (max %d characters): ", size - 1);
	if (fgets(buffer, size, stdin) == NULL) {
		return 0;
	}
	buffer[strcspn(buffer, "\n")] = '\0';
	return 1;
}

int sum_numbers_in_string(const char* str) {
	int total = 0;
	int current = 0;
	int is_number = 0;
	int itr = 0;
	char c = '0';
	do {
		c = str[itr];
		if (c < '0' || c > '9') {
			if (is_number) {
				total += current;
				current = 0;
				is_number = 0;
			}
		} else {
			current = current * 10 + (c - '0');
			is_number = 1;
		}
		itr++;
	} while (c != '\0');
	return total;
	}

void run_unit_tests() {
	tests() ? printf("All tests passed!\n") : printf("Not all tests passed!\n");
}

int main() {
	char input[MAX_INPUT_SIZE] = { 0 };
	run_unit_tests();

	if (!get_string_from_user(input, sizeof(input))) {
		fprintf(stderr, "Error reading input.\n");
		return -1;
	}
	int sum = sum_numbers_in_string(input);
	printf("The sum of numbers in the string is: %d\n", sum);

	return 0;
}
