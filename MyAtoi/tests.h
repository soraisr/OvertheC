#ifndef TESTS_H
#define TESTS_H

int run_test(const char* test_name, int (*func)(void));

int test_valid_input(void);

int test_invalid_input(void);

int test_empty_string(void);

int string_starts_with_non_digit(void);

int string_with_leading_whitespace(void);

int string_with_leading_plus(void);

int string_with_leading_minus(void);

int string_with_only_sign(void);

int tests(void);

#endif // TESTS_H