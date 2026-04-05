#ifndef TESTS_H
#define TESTS_H

int run_test(const char* test_name, int (*func)(void));

int test_find_pair_with_sum(void);

int test_sum_not_found(void);

int test_is_valid_size(void);

int tests(void);

#endif // TESTS_H
