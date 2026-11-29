/* Q1(d) (Method 1 - String Pointer Table): Lookup using an array of string literal pointers */

#include <stdio.h>

int main(void) {
    const char *days[] = {
        "Sunday",
        "Monday",
        "Tuesday",
        "Wednesday",
        "Thursday",
        "Friday",
        "Saturday"
    };
    int total_days = (int)(sizeof(days) / sizeof(days[0]));
    int choice = 0;

    printf("Enter day index (1 to %d): ", total_days);
    if (scanf("%d", &choice) != 1 || choice < 1 || choice > total_days) {
        printf("Invalid day selection.\n");
        return 1;
    }

    printf("Day %d corresponds to: %s\n", choice, days[choice - 1]);
    printf("Base string pointer: %p\n", (const void *)days[choice - 1]);

    return 0;
}
