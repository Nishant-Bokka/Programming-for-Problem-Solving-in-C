/* Q1(e) (Method 2 - Variable Shadowing): Demonstrating scope hierarchy and nested block lifetime */

#include <stdio.h>

#define MULTIPLIER 10

int tracker = 50;

void inspect_scope(int tracker) {
    printf("Parameter tracker: %d\n", tracker);

    {
        int tracker = 999;
        printf("Inner block shadowed tracker: %d\n", tracker);
    }

    printf("Restored parameter tracker: %d\n", tracker);
}

int main(void) {
    int user_input = 0;

    printf("Enter an integer value: ");
    if (scanf("%d", &user_input) != 1) {
        printf("Invalid input.\n");
        return 1;
    }

    printf("Global tracker: %d\n", tracker);

    inspect_scope(user_input * MULTIPLIER);

    printf("Global tracker remains: %d\n", tracker);

    return 0;
}
