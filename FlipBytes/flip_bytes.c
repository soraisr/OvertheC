#include <stdio.h>
#include <stdint.h>
#include <errno.h>
#include <stdlib.h>
#include "flip_bytes.h"
#include "tests.h"

uint16_t swap_bytes(uint16_t num) {
	return ((num & 0x00FF) << 8) | ((num & 0xFF00) >> 8);
}

int get_int_from_user(int* out) {
    char buffer[MAX_INPUT];
    char* endptr;
    long value;

    if (out == NULL) {
        return 0;
    }
    if (fgets(buffer, sizeof(buffer), stdin) == NULL) {
        return 0;
    }
    errno = 0;
    value = strtol(buffer, &endptr, 10);
    if (value < INT_MIN || value > INT_MAX) {
        return 0;
    }
    if (errno != 0 || endptr == buffer) {
        return 0;
    }
    while (*endptr != '\0') {
        if (*endptr != '\n') {
            return 0;
        }
        endptr++;
    }
    *out = (int)value;
    return 1;
}

void run_unit_tests() {
    tests() ? printf("All tests passed!\n") : printf("Not all tests passed!\n");
}

int main(void) {
    unsigned int input = 0;

    printf("Running unit tests...\n");
	run_unit_tests();

    printf("Enter a 16-bit number (0 - 65535): ");
    if (!get_int_from_user(&input)) {
        printf("Invalid input!\n");
        return -1;          
    }
    if (input > 0xFFFF) {
        printf("Number out of 16-bit range!\n");
        return -1;
    }
    uint16_t num = (uint16_t)input;
    uint16_t swapped = swap_bytes(num);

    printf("Original: 0x%04X (%u)\n", num, num);
    printf("Swapped : 0x%04X (%u)\n", swapped, swapped);
}