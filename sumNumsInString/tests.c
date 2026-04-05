#include <stdio.h>
#include "tests.h"

int run_test(const char* test_name, int (*func)(void)) {
    int actual = func();

    if (actual)
    {
        printf("[PASS] %s\n", test_name);
    }
    else {
        printf("[FAIL] %s\n", test_name);
    }
    return actual;
}

int test_empty_string() {
   return (0 == sum_numbers_in_string(""));
}

int test_no_numbers() {
    return (0 == sum_numbers_in_string("Meow !"));
}

int test_numbers_at_start() {
    return (123 == sum_numbers_in_string("123abc"));
}

int test_numbers_and_letters() {
    return (123 + 45 + 67 == sum_numbers_in_string("abc123def45g67"));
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