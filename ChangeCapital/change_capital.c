#include "change_capital.h"
#include "tests.h"
#include <stdio.h>
#include <string.h>

int is_char_uppercase(char c) {
    return (c >= 'A') && (c <= 'Z');
}

int is_char_alphabetic(char c) {
    return ((c >= 'A') && (c <= 'Z')) || ((c >= 'a') && (c <= 'z'));
}

void change_capital(char* str) {
    if (NULL == str) {
        return;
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
}

void run_change_capital(const char* input) {
    char change_capital_array[MAX_SIZE] = { 0 };

    printf("The input is: %s\n", input);
    strncpy_s(change_capital_array, sizeof(change_capital_array), input, _TRUNCATE);
    change_capital(change_capital_array);
    printf("The output is: %s\n", change_capital_array);
}

void run_unit_tests() {
    tests() ? printf("All tests passed!\n") : printf("Not all tests passed!\n");
}

int main(int argc, char* argv[]) {
    if (argc < 2) {
        printf("Please give an input\n");
        return 1;
    }

    run_unit_tests();
    run_change_capital(argv[1]);
    return 0;
}