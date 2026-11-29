/* Q2(e) (Method 1 - Forward Traversal): Recursively prints capital letters in forward order */

#include <stdio.h>

void print_capitals_forward(const char *str) {
    if (*str == '\0') {
        return;
    }

    if (*str >= 'A' && *str <= 'Z') {
        putchar(*str);
        putchar(' ');
    }

    print_capitals_forward(str + 1);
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
        printf("Capital letters in \"HeLLo ClaSS\": ");
        print_capitals_forward("HeLLo ClaSS");
        printf("\n");
    } else {
        printf("Capital letters in \"%s\": ", input);
        print_capitals_forward(input);
        printf("\n");
    }

    return 0;
}
