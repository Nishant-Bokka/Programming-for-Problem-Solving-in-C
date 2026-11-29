/* Q4(b) (Method 2 - File Size & Relative Seeking): Computes byte size and jumps using SEEK_CUR/SEEK_END */

#include <stdio.h>

int main(void) {
    FILE *fp = fopen("q4b_seek.txt", "w+");
    long total_bytes = 0;
    int ch = 0;

    if (!fp) return 1;

    fputs("ComputerScienceEngineering", fp);

    fseek(fp, 0, SEEK_END);
    total_bytes = ftell(fp);
    printf("Total file size: %ld bytes\n", total_bytes);

    fseek(fp, -11, SEEK_END);
    printf("Read from 11 bytes before EOF: ");
    while ((ch = fgetc(fp)) != EOF) {
        putchar(ch);
    }
    printf("\n");

    fclose(fp);
    remove("q4b_seek.txt");

    return 0;
}
