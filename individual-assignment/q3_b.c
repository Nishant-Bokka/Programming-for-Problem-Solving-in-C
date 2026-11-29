/* Q3(b): Direct bucket-array accumulation handling duplicate keys and ties */

#include <stdio.h>

#define MAX_CHANNELS 8

void aggregate_and_display(const int sizes[], const int chans[], int n) {
    long traffic[MAX_CHANNELS] = {0};
    int valid_mask[MAX_CHANNELS] = {0};

    for (int i = 0; i < n; i++) {
        if (sizes[i] != -1 && chans[i] >= 0 && chans[i] < MAX_CHANNELS) {
            traffic[chans[i]] += sizes[i];
            valid_mask[chans[i]] = 1;
        }
    }

    long max_val = -1;
    for (int c = 0; c < MAX_CHANNELS; c++) {
        if (valid_mask[c] && traffic[c] > max_val) {
            max_val = traffic[c];
        }
    }

    printf("Accumulated Channel Traffic:\n");
    for (int c = 0; c < MAX_CHANNELS; c++) {
        if (valid_mask[c]) {
            printf("  Channel %d -> %ld bytes\n", c, traffic[c]);
        }
    }

    printf("Channels with peak traffic (%ld bytes):\n", max_val);
    for (int c = 0; c < MAX_CHANNELS; c++) {
        if (valid_mask[c] && traffic[c] == max_val) {
            printf("  Channel %d\n", c);
        }
    }
}

int main(void) {
    int sizes[] = {100, 150, 100, 50};
    int chans[] = {1, 2, 1, 2};

    aggregate_and_display(sizes, chans, 4);

    return 0;
}
