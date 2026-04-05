#include <stdio.h>
#include <errno.h>
#include <stdlib.h>
#include "polidrom.h"
#include "test.h"

int is_polindrome(static int num) {
    if (num < 0) {
		return 0;
    }
    if (num % 10 == 0) {
        return 0;
	}
    int reverse_num = 0;
    int half_num = num;
    while (half_num > reverse_num) {
        int digit = half_num % 10;
        reverse_num = reverse_num * 10 + digit;
        half_num /= 10;
    }
	return (half_num == reverse_num) || (half_num == reverse_num / 10);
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

int run_tests(void) {
    return tests();
}

int main(void) {
	int number;

    if (!run_tests()) {
        printf("Tests failed\n");
        return -1;
	}
	printf("Enter a number: ");
	if (!get_int_from_user(&number)) {
        printf("Invalid input\n");
        return -1;
	}
	printf("You entered: %d\n", number);
    if (is_polindrome(number)) {
        printf("The number is a polindrome\n");
    } else {
        printf("The number is not a polindrome\n");
	}

	return 0;
}