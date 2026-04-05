#include <stdio.h>
#include <string.h>
#include "my_atoi.h"
#include "tests.h"

int get_string_from_user(char* buffer, int size) {
	if (size <= 0) {
		return 0;
	}
	printf("Enter a string (max %d characters): ", size - 1);
	if (NULL != fgets(buffer, size, stdin)) {
		buffer[strcspn(buffer, "\n")] = '\0';
		return 1;
	}
	return 0;
}

int my_atoi(const char* str, int* out_value) {
	int i = 0;
	int sign = 1; // 1 is positive, -1 is negative
	int result = 0;
	int has_digits = 0;

	if (NULL == str || NULL == out_value) {
		return 0;
	}
	while (' ' == str[i] || '\t' == str[i] ||
		'\n' == str[i] || '\v' == str[i] ||
		'\f' == str[i] || '\r' == str[i]) {
		i++;
	}
	if ('+' == str[i]) {
		i++;
	} else if ('-' == str[i]) {
		sign = -1;
		i++;
	}
	while (str[i] >= '0' && str[i] <= '9') {
		has_digits = 1;
		result = result * 10 + (str[i] - '0');
		i++;
	}
	if (!has_digits) {
		return 0;
	}

	*out_value = sign * result;
	return 1;
}

void run_unit_tests() {
	tests() ? printf("All tests passed!\n") : printf("Not all tests passed!\n");
}

int main() {
	char input[MAX_INPUT_SIZE] = { 0 };
	int ret = 0;

	run_unit_tests();

	if (!get_string_from_user(input, MAX_INPUT_SIZE)) {
		printf("Error reading input.\n");
		return 1;
	}
	if(!my_atoi(input, &ret)) {
		printf("Invalid input. Please enter a valid integer string.\n");
		return 1;
	}
	printf("The integer value is: %d\n", ret);

	return 0;
}
