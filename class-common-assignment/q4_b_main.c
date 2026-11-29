/* Q4(b) (Method 1 - Directives & Positioning): Demonstrates 5 directives and fseek, ftell, rewind, feof */

#include <stdio.h>

#define BUFFER_SIZE 64
#define SQUARE(n) ((n) * (n))

#define ACTIVE_MODE

#ifdef ACTIVE_MODE
    #define STATUS_TAG "[ACTIVE]"
#else
    #define STATUS_TAG "[INACTIVE]"
#endif

#ifndef PI_VALUE
    #define PI_VALUE 3.14159265
#endif

int main(void) {
    FILE *fp = NULL;
    int input_num = 0;
    long position = 0;
    int read_char = 0;

    printf("%s Enter an integer: ", STATUS_TAG);
    if (scanf("%d", &input_num) != 1) return 1;

    printf("Square of %d: %d | PI: %.5f\n", input_num, SQUARE(input_num), PI_VALUE);

    fp = fopen("q4b_demo.txt", "w+");
    if (!fp) return 1;

    fputs("ABCDEFGHIJKLMNOPQRSTUVWXYZ", fp);

    position = ftell(fp);
    printf("After writing 26 bytes, ftell position: %ld\n", position);

    fseek(fp, 5, SEEK_SET);
    printf("After fseek(fp, 5, SEEK_SET), ftell: %ld, char: '%c'\n", ftell(fp), fgetc(fp));

    rewind(fp);
    printf("After rewind(fp), ftell: %ld, char: '%c'\n", ftell(fp), fgetc(fp));

    fseek(fp, 0, SEEK_END);
    fgetc(fp);
    if (feof(fp)) {
        printf("End-of-file reached (feof returns non-zero).\n");
    }

    fclose(fp);
    remove("q4b_demo.txt");

    return 0;
}
