/* Q2(c) (Method 3 - Tail-Recursive Accumulator): Recursive lowercase counter passing running total */

#include <stdio.h>

int count_lowercase_tail(const char *str, int accumulator) {
    if (*str == '\0') {
        return accumulator;
    }

    if (*str >= 'a' && *str <= 'z') {
        accumulator++;
    }

    return count_lowercase_tail(str + 1, accumulator);
}

int main(void) {
    char line[256];

    printf("Enter string (press Enter for default \"HeLLo ClaSS\"): ");
    if (fgets(line, sizeof(line), stdin) == NULL) {
        return 1;
    }

    for (int i = 0; line[i] != '\0'; i++) {
        if (line[i] == '\n' || line[i] == '\r') {
            line[i] = '\0';
            break;
        }
    }

    if (line[0] == '\0') {
        printf("Result for \"HeLLo ClaSS\": %d\n", count_lowercase_tail("HeLLo ClaSS", 0));
    } else {
        printf("Result for \"%s\": %d\n", line, count_lowercase_tail(line, 0));
    }

    return 0;
}
