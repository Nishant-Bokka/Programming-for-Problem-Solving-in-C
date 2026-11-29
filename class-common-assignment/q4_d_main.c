/* Q4(d) (Method 1 - State Machine Counter): Counts characters, spaces, words, lines via state flag */

#include <stdio.h>
#include <ctype.h>

int main(void) {
    char filename[100];
    FILE *fp = NULL;
    long char_count = 0;
    long space_count = 0;
    long word_count = 0;
    long line_count = 0;
    int in_word = 0;
    int ch = 0;

    FILE *setup = fopen("q4d_sample.txt", "w");
    if (setup) {
        fputs("C programming is efficient.\nIt supports low-level and high-level concepts.\n", setup);
        fclose(setup);
    }

    printf("Enter filename (default: q4d_sample.txt): ");
    if (scanf("%99s", filename) != 1) return 1;

    fp = fopen(filename, "r");
    if (!fp) {
        printf("Error opening file.\n");
        remove("q4d_sample.txt");
        return 1;
    }

    while ((ch = fgetc(fp)) != EOF) {
        char_count++;

        if (ch == ' ') {
            space_count++;
        }
        if (ch == '\n') {
            line_count++;
        }

        if (isspace(ch)) {
            in_word = 0;
        } else if (!in_word) {
            in_word = 1;
            word_count++;
        }
    }

    fclose(fp);
    remove("q4d_sample.txt");

    printf("Characters: %ld\n", char_count);
    printf("Spaces:     %ld\n", space_count);
    printf("Words:      %ld\n", word_count);
    printf("Lines:      %ld\n", line_count);

    return 0;
}
