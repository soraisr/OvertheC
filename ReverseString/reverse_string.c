#include <stdio.h>
#include <string.h>
#include "reverse_string.h"
#include "tests.h"

void reverse_string(char* input) {
	size_t start_index = 0;
	if (NULL == input) return;
	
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

void get_string_input(char* buffer, size_t size) {
	printf("Enter a string: ");
	if (NULL == fgets(buffer, (int)size, stdin)) {
		fprintf(stderr, "Failed to read input\n");
		buffer[0] = '\0';
	} else {
		buffer[strcspn(buffer, "\n")] = '\0'; 
	}
}

void run_unit_tests() {
	tests() ? printf("All tests passed!\n") : printf("Not all tests passed!\n");
}

int main() {
	char input[MAX_INPUT_SIZE] = {0};
	run_unit_tests();

	get_string_input(input, sizeof(input));
	reverse_string(input);
	
	printf("Reversed string: %s\n", input);
	
	return 0;
}
