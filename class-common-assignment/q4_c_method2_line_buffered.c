/* Q4(c) (Method 2 - Line-by-Line Reader): Displays file contents with line numbering using fgets() */

#include <stdio.h>

int main(void) {
    char filename[100];
    char line_buffer[256];
    FILE *fp = NULL;
    int line_number = 1;

    FILE *init = fopen("q4c_numbered.txt", "w");
    if (init) {
        fputs("Introduction to Files\nSequential Access\nRandom Access\n", init);
        fclose(init);
    }

    printf("Enter filename (default: q4c_numbered.txt): ");
    if (scanf("%99s", filename) != 1) return 1;

    fp = fopen(filename, "r");
    if (!fp) {
        printf("Could not open file.\n");
        remove("q4c_numbered.txt");
        return 1;
    }

    printf("\nNumbered File Contents:\n");
    while (fgets(line_buffer, sizeof(line_buffer), fp) != NULL) {
        printf("%4d | %s", line_number++, line_buffer);
    }

    fclose(fp);
    remove("q4c_numbered.txt");

    return 0;
}
