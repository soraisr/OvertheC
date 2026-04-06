#include <stdio.h>
#include <string.h>
#include "tests.h"

int run_test(const char* test_name,const int (*func)(void)) {
    int actual = 0;
    if (test_name == NULL || func == NULL) {
        return 0;
    }
    actual = func();
    printf("[%s] %s\n", actual ? "PASS" : "FAIL", test_name);

    return actual;
}

int test_valid_input() {
    int value = 0;
    return (my_atoi("123", &value) && value == 123);
}

int test_invalid_input() {
    int value = 0;
    return !my_atoi("abc", &value);
}

int test_empty_string() {
    int value = 0;
    return !my_atoi("", &value);
}

int string_starts_with_non_digit() {
    int value = 0;
    return !my_atoi("abc123", &value);
}

int string_with_leading_whitespace() {
    int value = 0;
    return (my_atoi("   456", &value) && value == 456);
}

int string_with_leading_plus() {
    int value = 0;
    return (my_atoi("+789abc", &value) && value == 789);
}

int string_with_leading_minus() {
    int value = 0;
    return (my_atoi("-321abc", &value) && value == -321);
}

int string_with_only_sign() {
    int value = 0;
    return !my_atoi("+", &value) && !my_atoi("-", &value);
}



int tests(void) {
    int passed = 0;
    int total = 0;

	passed += run_test("Test valid input", test_valid_input); total++;
	passed += run_test("Test invalid input", test_invalid_input); total++;
	passed += run_test("Test empty string", test_empty_string); total++;
	passed += run_test("String starts with non-digit", string_starts_with_non_digit); total++;
	passed += run_test("String with leading whitespace", string_with_leading_whitespace); total++;
	passed += run_test("String with leading plus", string_with_leading_plus); total++;
	passed += run_test("String with leading minus", string_with_leading_minus); total++;
	passed += run_test("String with only sign", string_with_only_sign); total++;

    printf("Summary: %d/%d tests passed\n", passed, total);
    return passed == total;
}