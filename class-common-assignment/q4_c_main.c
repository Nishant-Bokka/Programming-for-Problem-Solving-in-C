/* Q4(c) (Method 1 - Character-by-Character Reader): Displays file contents using fgetc() */

#include <stdio.h>

int main(void) {
    char filename[100];
    FILE *fp = NULL;
    int ch = 0;

    FILE *setup = fopen("q4c_sample.txt", "w");
    if (setup) {
        fputs("Line 1: Hello from file display.\nLine 2: PPS in C programming.\n", setup);
        fclose(setup);
    }

    printf("Enter filename to open (default: q4c_sample.txt): ");
    if (scanf("%99s", filename) != 1) {
        return 1;
    }

    fp = fopen(filename, "r");
    if (fp == NULL) {
        printf("Error: File '%s' could not be opened.\n", filename);
        remove("q4c_sample.txt");
        return 1;
    }

    printf("\n--- File Content Output ---\n");
    while ((ch = fgetc(fp)) != EOF) {
        putchar(ch);
    }

    fclose(fp);
    remove("q4c_sample.txt");

    return 0;
}
