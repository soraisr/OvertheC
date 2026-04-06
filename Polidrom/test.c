#include <stdio.h>
#include <string.h>
#include "test.h"

int run_test(const char* test_name,const int (*func)(void)) {
    int actual = 0;
    if (test_name == NULL || func == NULL) {
        return 0;
    }
    actual = func();
    printf("[%s] %s\n", actual ? "PASS" : "FAIL", test_name);

    return actual;
}

int test_non_polindrome(void) {
    return !is_polindrome(123);
}

int test_polindrome(void) {
    return is_polindrome(12321);
}

int test_negative_number(void) {
    return !is_polindrome(-123);
}

int test_number_ending_with_zero(void) {
    return !is_polindrome(10);
}

int test_single_digit(void) {
    return is_polindrome(7);
}

int test_even_length_polindrome(void) {
    return is_polindrome(1221);
}


int tests(void) {
    int passed = 0;
    int total = 0;

	passed += run_test("Non-polindrome", test_non_polindrome); total++;
	passed += run_test("Polindrome", test_polindrome); total++;
	passed += run_test("Negative number", test_negative_number); total++; 
	passed += run_test("Number ending with zero", test_number_ending_with_zero); total++;
	passed += run_test("Single digit", test_single_digit); total++;
	passed += run_test("Even length polindrome", test_even_length_polindrome); total++;
    printf("Summary: %d/%d tests passed\n", passed, total);
    return passed == total;
}