#pragma once

int run_test(const char* test_name,const int (*func)(void));

int test_reverse_string(void);

int test_reverse_string_empty(void);

int test_reverse_string_single_char(void);

int test_reverse_string_null(void);

int test_reverse_string_palindrome(void);

int test_reverse_string_with_spaces(void);

int tests(void);


