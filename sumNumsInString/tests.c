#include <stdio.h>
#include "tests.h"

int run_test(const char* test_name, int (*func)(void)) {
    int actual = 0;
    if (test_name == NULL || func == NULL) {
        return 0;
    }
    actual = func();
    printf("[%s] %s\n", actual ? "PASS" : "FAIL", test_name);

    return actual;
}

int test_empty_string() {
   return (sum_numbers_in_string("") == 0);
}

int test_no_numbers() {
    return (sum_numbers_in_string("Meow !") == 0);
}

int test_numbers_at_start() {
    return (sum_numbers_in_string("123abc") == 123);
}

int test_numbers_and_letters() {
    return (sum_numbers_in_string("abc123def45g67") == 123 + 45 + 67);
}

int tests(void) {
    int passed = 0;
    int total = 0;
    
	passed += run_test("Test empty string", test_empty_string);total++;
	passed += run_test("Test no numbers", test_no_numbers); total++;
	passed += run_test("Test numbers at start", test_numbers_at_start); total++;
	passed += run_test("Test numbers and letters", test_numbers_and_letters); total++;

    printf("Summary: %d/%d tests passed\n", passed, total);
    return passed == total;
}