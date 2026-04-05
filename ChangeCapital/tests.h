#ifndef TESTS_H
#define TESTS_H

int run_test(const char* test_name, int (*func)(void));

int test_only_uppercase(void);
int test_only_lowercase(void);
int test_mixed_case(void);
int test_input_with_spaces(void);
int test_one_character(void);
int test_input_with_non_alphabetic_characters(void);

int tests(void);

#endif // TESTS_H

