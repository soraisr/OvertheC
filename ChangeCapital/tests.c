#include <stdio.h>
#include <string.h>
#include "tests.h"
#include "change_capital.h"

int run_test(const char* test_name,const int (*func)(void)) {
    int actual = 0;
    if (test_name == NULL || func == NULL) {
        return 0;
    }
    actual = func();
    printf("[%s] %s\n", actual ? "PASS" : "FAIL", test_name);

    return actual;
}

int test_only_uppercase(void) {
    char str[] = "MEOW";
    change_capital(str);
    return (0 == strcmp(str, "meow"));
}

int test_only_lowercase(void) {
    char str[] = "meow";
    change_capital(str);
    return (0 == strcmp(str, "MEOW"));
}

int test_mixed_case(void) {
    char str[] = "MeOw";
    change_capital(str);
    return (0 == strcmp(str, "mEoW"));
}

int test_input_with_spaces(void) {
    char str[] = "Meow Meow";
    change_capital(str);
    return (0 == strcmp(str, "mEOW mEOW"));
}


int test_one_character(void) {
    char str[] = "M";
    change_capital(str);
    return (0 == strcmp(str, "m"));
}

int test_input_with_non_alphabetic_characters(void) {
    char str[] = "m1e2O3W4!";
    change_capital(str);
    return (0 == strcmp(str, "M1E2o3w4!"));
}

int test_only_symbols(void) {
    char str[] = "1234!?";
    change_capital(str);
    return strcmp(str, "1234!?") == 0;
}

int test_empty_string(void) {
    char str[] = "";
    change_capital(str);
    return (0 == strcmp(str, ""));
}

int tests() {
    int passed = 0;
    int total = 0;

	passed += run_test("test only uppercase.", test_only_uppercase); total++;
    passed += run_test("test only lowercase.", test_only_lowercase); total++;
    passed += run_test("test mixed case.", test_mixed_case);  total++;
    passed += run_test("test input with spaces.", test_input_with_spaces); total++;
    passed += run_test("test one character.", test_one_character); total++;
    passed += run_test("test input with non alphabetic characters.", test_input_with_non_alphabetic_characters); total++;
    passed += run_test("test empty string.", test_empty_string); total++;

    printf("Summary: %d/%d tests passed\n", passed, total);
    return passed == total;
}