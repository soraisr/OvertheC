#include "change_capital.h"
#include "tests.h"
#include <stdio.h>
#include <string.h>

int is_char_uppercase(const char c) {
    return (c >= 'A') && (c <= 'Z');
}

int is_char_alphabetic(const char c) {
    return ((c >= 'A') && (c <= 'Z')) || ((c >= 'a') && (c <= 'z'));
}

int change_capital(char* str) {
    if (str == NULL) {
        return 0;
    }
    for (int i = 0; str[i] != '\0'; i++) {
        if (!is_char_alphabetic(str[i])) {
            continue;
        }

        if (is_char_uppercase(str[i])) {
            str[i] = str[i] - ('A' - 'a');
        } else {
            str[i] = str[i] + ('A' - 'a');
        }
    }
	return 1;
}

int run_change_capital(const char* input) {
    char change_capital_array[MAX_SIZE] = { 0 };

    printf("The input is: %s\n", input);
    strncpy_s(change_capital_array, sizeof(change_capital_array), input, _TRUNCATE);
    if (!change_capital(change_capital_array)) {
        printf("Error: change_capital failed\n");
        return 0;
	}
    printf("The output is: %s\n", change_capital_array);
	return 1;
}

void run_unit_tests() {
    tests() ? printf("All tests passed!\n") : printf("Not all tests passed!\n");
}

int main(int argc, char* argv[]) {
    if (argc < 2) {
		printf("Usage: %s <input_string>\n", argv[0]);
        return -1;
    }

    run_unit_tests();
    if (!run_change_capital(argv[1])) {
        printf("Error: run_change_capital failed\n");
        return -1;
	}
    return 0;
}