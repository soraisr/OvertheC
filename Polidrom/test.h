#ifndef TESTS_H
#define TESTS_H


int run_test(const char* test_name, int (*func)(void));

int test_polindrome(void);

int test_non_polindrome(void);

int test_negative_number(void);

int test_number_ending_with_zero(void);

int test_single_digit(void);

int test_even_length_polindrome(void);

int tests(void);

#endif // TESTS_H