/* Q2(c) (Method 2 - Array Indexing): Recursive lowercase count using index parameter */

#include <stdio.h>

int count_lowercase_index(const char str[], int index) {
    int is_lower = 0;

    if (str[index] == '\0') {
        return 0;
    }

    is_lower = (str[index] >= 'a' && str[index] <= 'z') ? 1 : 0;

    return is_lower + count_lowercase_index(str, index + 1);
}

int main(void) {
    char input[256];

    printf("Enter string (press Enter for default \"HeLLo ClaSS\"): ");
    if (fgets(input, sizeof(input), stdin) == NULL) {
        return 1;
    }

    for (int i = 0; input[i] != '\0'; i++) {
        if (input[i] == '\n' || input[i] == '\r') {
            input[i] = '\0';
            break;
        }
    }

    if (input[0] == '\0') {
        printf("Default string: \"HeLLo ClaSS\"\n");
        printf("Lowercase count: %d\n", count_lowercase_index("HeLLo ClaSS", 0));
    } else {
        printf("Provided string: \"%s\"\n", input);
        printf("Lowercase count: %d\n", count_lowercase_index(input, 0));
    }

    return 0;
}
