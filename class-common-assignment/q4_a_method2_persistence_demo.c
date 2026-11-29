/* Q4(a) (Method 2 - Persistence Demonstration): Illustrates non-volatile file storage across runs */

#include <stdio.h>

int main(void) {
    const char *state_file = "q4a_counter.dat";
    int execution_counter = 0;
    FILE *fp = fopen(state_file, "r");

    if (fp != NULL) {
        if (fscanf(fp, "%d", &execution_counter) != 1) {
            execution_counter = 0;
        }
        fclose(fp);
    }

    execution_counter++;
    printf("Program execution counter stored in file: %d\n", execution_counter);

    fp = fopen(state_file, "w");
    if (fp != NULL) {
        fprintf(fp, "%d\n", execution_counter);
        fclose(fp);
    }

    remove(state_file);

    return 0;
}
