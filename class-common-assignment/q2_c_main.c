/* Q2(c) (Method 1 - Pointer Traversal): Recursive count of lowercase characters using pointer offset */

#include <stdio.h>

int count_lowercase_ptr(const char *str) {
    int is_lower = 0;

    if (*str == '\0') {
        return 0;
    }

    is_lower = (*str >= 'a' && *str <= 'z') ? 1 : 0;

    return is_lower + count_lowercase_ptr(str + 1);
}

int main(void) {
    char buffer[256];
    int count = 0;
    int c = 0;

    printf("Enter a string (press Enter for \"HeLLo ClaSS\"): ");
    if (fgets(buffer, sizeof(buffer), stdin) == NULL) {
        return 1;
    }

    if (buffer[0] == '\n' || buffer[0] == '\r') {
        count = count_lowercase_ptr("HeLLo ClaSS");
        printf("String: \"HeLLo ClaSS\"\n");
    } else {
        for (int i = 0; buffer[i] != '\0'; i++) {
            if (buffer[i] == '\n' || buffer[i] == '\r') {
                buffer[i] = '\0';
                break;
            }
        }
        count = count_lowercase_ptr(buffer);
        printf("String: \"%s\"\n", buffer);
    }

    printf("Lowercase character count: %d\n", count);

    return 0;
}
