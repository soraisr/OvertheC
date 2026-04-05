#ifndef TESTS_H
#define TESTS_H

int run_test(const char* test_name, int (*func)(void));

int test_empty_string(void);

int test_no_numbers(void);

int test_numbers_at_start(void);

int test_numbers_and_letters(void);

int tests(void);

#endif // TESTS_H