#include <stdio.h>
#include <stdint.h>
#include "tests.h"

int run_test(const char* test_name, const int (*func)(void)) {
    int actual = 0;
    if (test_name == NULL || func == NULL) {
        return 0;
    }
    actual = func();
    printf("[%s] %s\n", actual ? "PASS" : "FAIL", test_name);

    return actual;
}

int test_swap_bytes(void) {
    uint16_t input = 0x1234;
    uint16_t expected = 0x3412;
    uint16_t actual = swap_bytes(input);
    return actual == expected;
}

int test_swap_bytes_zero(void) {
    uint16_t input = 0x0000;
    uint16_t expected = 0x0000;
    uint16_t actual = swap_bytes(input);
    return actual == expected;
}

int test_swap_bytes_max(void) {
    uint16_t input = 0xFFFF;
    uint16_t expected = 0xFFFF;
    uint16_t actual = swap_bytes(input);
    return actual == expected;
}

int tests(void) {
    int passed = 0;
    int total = 0;

	passed += run_test("swap_bytes should swap bytes correctly", test_swap_bytes); total++;
	passed += run_test("swap_bytes should return 0 when input is 0", test_swap_bytes_zero); total++;    
	passed += run_test("swap_bytes should return 0xFFFF when input is 0xFFFF", test_swap_bytes_max); total++;

    printf("Summary: %d/%d tests passed\n", passed, total);
    return passed == total;
}