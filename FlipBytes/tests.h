#pragma once

int run_test(const char* test_name, const int (*func)(void));

int test_swap_bytes(void);

int test_swap_bytes_zero(void);

int test_swap_bytes_max(void);

int tests(void);