/* Q4(a) (Method 1 - Format Comparison): Writes and reads records in text vs binary modes */

#include <stdio.h>

struct DataRecord {
    int id;
    double reading;
};

int main(void) {
    struct DataRecord rec = {1001, 98.765};
    struct DataRecord bin_read = {0, 0.0};
    FILE *ft = NULL;
    FILE *fb = NULL;
    long text_size = 0;
    long bin_size = 0;

    printf("Enter record ID and double reading: ");
    if (scanf("%d %lf", &rec.id, &rec.reading) != 2) return 1;

    ft = fopen("q4a_text.txt", "w");
    if (ft) {
        fprintf(ft, "%d %.3f\n", rec.id, rec.reading);
        fclose(ft);
    }

    fb = fopen("q4a_bin.bin", "wb");
    if (fb) {
        fwrite(&rec, sizeof(struct DataRecord), 1, fb);
        fclose(fb);
    }

    fb = fopen("q4a_bin.bin", "rb");
    if (fb) {
        fread(&bin_read, sizeof(struct DataRecord), 1, fb);
        fseek(fb, 0, SEEK_END);
        bin_size = ftell(fb);
        fclose(fb);
    }

    ft = fopen("q4a_text.txt", "r");
    if (ft) {
        fseek(ft, 0, SEEK_END);
        text_size = ftell(ft);
        fclose(ft);
    }

    printf("Text file disk size:   %ld bytes\n", text_size);
    printf("Binary file disk size: %ld bytes\n", bin_size);
    printf("Binary recovered: ID=%d, reading=%.3f\n", bin_read.id, bin_read.reading);

    remove("q4a_text.txt");
    remove("q4a_bin.bin");

    return 0;
}
