/* Q2(e) (Method 2 - Post-Order Reverse): Recursively prints capital letters in reverse order */

#include <stdio.h>

void print_capitals_reverse(const char *str) {
    if (*str == '\0') {
        return;
    }

    print_capitals_reverse(str + 1);

    if (*str >= 'A' && *str <= 'Z') {
        putchar(*str);
        putchar(' ');
    }
}

int main(void) {
    char buffer[256];

    printf("Enter string (press Enter for default \"HeLLo ClaSS\"): ");
    if (fgets(buffer, sizeof(buffer), stdin) == NULL) {
        return 1;
    }

    for (int i = 0; buffer[i] != '\0'; i++) {
        if (buffer[i] == '\n' || buffer[i] == '\r') {
            buffer[i] = '\0';
            break;
        }
    }

    if (buffer[0] == '\0') {
        printf("Reverse capital letters in \"HeLLo ClaSS\": ");
        print_capitals_reverse("HeLLo ClaSS");
        printf("\n");
    } else {
        printf("Reverse capital letters in \"%s\": ", buffer);
        print_capitals_reverse(buffer);
        printf("\n");
    }

    return 0;
}
