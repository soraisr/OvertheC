#include <stdio.h>
#include <string.h>
#include "test.h"
#include "find_pair_with_sum.h"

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

int test_find_pair_with_sum(void) {
    int array[] = {1, 2, 3, 4, 5};
    size_t index1, index2;
	return find_pair_with_sum(array, sizeof(array) / sizeof(array[0]), 5, &index1, &index2) && index1 == 0 && index2 == 3;
}

int test_sum_not_found(void) {
    int array[] = {1, 2, 3, 4, 5};
    size_t index1, index2;
	return !find_pair_with_sum(array, sizeof(array) / sizeof(array[0]), 10, &index1, &index2);
}

int test_is_valid_size(void) {
    return is_valid_size(2) && !is_valid_size(1) && !is_valid_size(MAX_INPUT_SIZE + 1);
}


int tests(void) {
    int passed = 0;
    int total = 0;
    
	passed += run_test("test_find_pair_with_sum", test_find_pair_with_sum); total++;
	passed += run_test("test_is_valid_size", test_is_valid_size); total++;
	passed += run_test("test_sum_not_found", test_sum_not_found); total++;

    printf("Summary: %d/%d tests passed\n", passed, total);
    return passed == total;
}