/* Q4(d) (Method 2 - Tokenized Stream Counter): Analyzes whitespace vs graphical character metrics */

#include <stdio.h>
#include <ctype.h>

int main(void) {
    char fname[100];
    FILE *fp = NULL;
    long total_chars = 0;
    long spaces = 0;
    long words = 0;
    long lines = 0;
    int previous_was_space = 1;
    int ch = 0;

    FILE *test_f = fopen("q4d_test.txt", "w");
    if (test_f) {
        fputs("One two three\nFour five\nSix\n", test_f);
        fclose(test_f);
    }

    printf("Enter filename (default: q4d_test.txt): ");
    if (scanf("%99s", fname) != 1) return 1;

    fp = fopen(fname, "r");
    if (!fp) {
        printf("File not found.\n");
        remove("q4d_test.txt");
        return 1;
    }

    while ((ch = fgetc(fp)) != EOF) {
        total_chars++;

        if (ch == ' ') spaces++;
        if (ch == '\n') lines++;

        if (!isspace(ch) && previous_was_space) {
            words++;
        }
        previous_was_space = isspace(ch);
    }

    fclose(fp);
    remove("q4d_test.txt");

    printf("Total characters: %ld\n", total_chars);
    printf("Blank spaces:     %ld\n", spaces);
    printf("Total words:      %ld\n", words);
    printf("Total lines:      %ld\n", lines);

    return 0;
}
