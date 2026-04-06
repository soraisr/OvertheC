#include <stdio.h>
#include <string.h>
#include "tests.h"
#include "reverse_string.h"

int run_test(const char* test_name,const int (*func)(void)) {
    int actual = 0;
    if (test_name == NULL || func == NULL) {
        return 0;
    }
    actual = func();
    printf("[%s] %s\n", actual ? "PASS" : "FAIL", test_name);

    return actual;
}

int test_reverse_string(void) {
    char input[] = "Meow!";
    char expected[] = "!woeM";
    reverse_string(input);
    return (0 == strcmp(input, expected));
}

int test_reverse_string_empty(void) {
    char input[] = "";
    char expected[] = "";
    reverse_string(input);
    return (0 == strcmp(input, expected));
}

int test_reverse_string_single_char(void) {
    char input[] = "A";
    char expected[] = "A";
    reverse_string(input);
    return (0 == strcmp(input, expected));
}

int test_reverse_string_null(void) {
    char* input = NULL;
    reverse_string(input);
    return (input == NULL);
}

int test_reverse_string_palindrome(void) {
    char input[] = "meowoem";
    char expected[] = "meowoem";
    reverse_string(input);
    return (0 == strcmp(input, expected));
}

int test_reverse_string_with_spaces(void) {
    char input[] = "MeOw Meow!";
    char expected[] = "!woeM wOeM";
    reverse_string(input);
    return (0 == strcmp(input, expected));
}

int tests(void) {
    int passed = 0;
    int total = 0;

    passed += run_test("test_reverse_string", test_reverse_string); total++;
    passed += run_test("test_reverse_string_empty", test_reverse_string_empty); total++;
    passed += run_test("test_reverse_string_single_char", test_reverse_string_single_char); total++;
	passed += run_test("test_reverse_string_null", test_reverse_string_null); total++;
	passed += run_test("test_reverse_string_palindrome", test_reverse_string_palindrome); total++;
	passed += run_test("test_reverse_string_with_spaces", test_reverse_string_with_spaces); total++;

    printf("Summary: %d/%d tests passed\n", passed, total);
    return passed == total;
}