#include <stdio.h>
#include <string.h>
#include "my_atoi.h"
#include "tests.h"

int get_string_from_user(char* buffer,const int size) {
	int ch = 0;

	if (size <= 1 || buffer == NULL) {
		return 0;
	}
	printf("Enter a string (max %d characters): ", size - 1);
	if (fgets(buffer, size, stdin) == NULL) {
		printf("Input error\n");
		return 0;
	}
	if (strchr(buffer, '\n') == NULL) {
		while ((ch = getchar()) != '\n' && ch != EOF);
		printf("Input too long. Maximum allowed is %d characters.\n", size - 1);
		return 0;
	}
	buffer[strcspn(buffer, "\n")] = '\0';
	return 1;
}

int my_atoi(const char* str, int* out_value) {
	int idx = 0;
	int sign = 1; // 1 is positive, -1 is negative
	int result = 0;
	int has_digits = 0;

	if (str == NULL || out_value == NULL) {
		return 0;
	}
	while (str[idx] == ' ' || str[idx] == '\t' ||
		str[idx] == '\n' || str[idx] == '\v' ||
		str[idx] == '\f' || str[idx] == '\r') {
		idx++;
	}
	if ('+' == str[idx]) {
		idx++;
	} else if ('-' == str[idx]) {
		sign = -1;
		idx++;
	}
	while (str[idx] >= '0' && str[idx] <= '9') {
		has_digits = 1;
		result = result * 10 + (str[idx] - '0');
		idx++;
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

	printf("Running unit tests...\n");
	run_unit_tests();

	if (!get_string_from_user(input, MAX_INPUT_SIZE)) {
		printf("Error reading input.\n");
		return -1;
	}
	if(!my_atoi(input, &ret)) {
		printf("Invalid input. Please enter a valid integer string.\n");
		return -1;
	}
	printf("The integer value is: %d\n", ret);

	return 0;
}
