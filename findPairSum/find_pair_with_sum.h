#ifndef FIND_PAIR_WITH_SUM_H
#define FIND_PAIR_WITH_SUM_H

#define MAX_INPUT_SIZE 100

int find_pair_with_sum(const int* array, size_t size, int target_sum, size_t* index1, size_t* index2);

int array_from_argv(int argc, char* argv[], int* array, size_t* size, int* target_sum);

int is_valid_size(size_t size);
/*
* Runs unit tests for the reverse_string function.
*/
void run_unit_tests();
#endif // !FIND_PAIR_WITH_SUM_H
