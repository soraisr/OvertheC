#include <stdio.h>
#include <string.h>
#include "reverse_string.h"
#include "tests.h"

void reverse_string(char* input) {
	size_t start_index = 0;
	if (input == NULL) return;
	
    size_t len = strlen(input);
    if (len == 0) {
        return;
    }
	size_t end_index = len - 1;
	char temp = '0';
	while (start_index < end_index) {
		temp = input[start_index];
		input[start_index] = input[end_index];
		input[end_index] = temp;
		start_index++;
		end_index--;
	}

}

int get_string_input(char* buffer,const int size) {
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

void run_unit_tests() {
	tests() ? printf("All tests passed!\n") : printf("Not all tests passed!\n");
}

int main() {
	char input[MAX_INPUT_SIZE] = {0};
	run_unit_tests();

	if (!get_string_input(input, sizeof(input))) {
		printf("Failed to get valid input. Exiting.\n");
		return -1;
	}
	reverse_string(input);
	printf("Reversed string: %s\n", input);
	
	return 0;
}
