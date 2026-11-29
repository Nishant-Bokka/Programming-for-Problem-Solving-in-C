/* Q3(e): Data representation and comparison rule for multiple tied channels */

#include <stdio.h>

#define MAX_CHANNELS 8

int main(void) {
    long traffic[MAX_CHANNELS] = {0, 200, 200, 150, 0, 0, 0, 0};
    int valid_mask[MAX_CHANNELS] = {0, 1, 1, 1, 0, 0, 0, 0};

    int tied_channels[MAX_CHANNELS];
    int tie_count = 0;
    long max_traffic = -1;

    for (int c = 0; c < MAX_CHANNELS; c++) {
        if (!valid_mask[c]) continue;

        if (traffic[c] > max_traffic) {
            max_traffic = traffic[c];
            tie_count = 0;
            tied_channels[tie_count++] = c;
        } else if (traffic[c] == max_traffic) {
            tied_channels[tie_count++] = c;
        }
    }

    printf("Data Representation: Array tied_channels[%d] with tie_count = %d\n", MAX_CHANNELS, tie_count);
    printf("Comparison Rule: Strict '>' resets tie list; '==' appends to tie list\n");
    printf("Peak Traffic: %ld bytes across %d channels: ", max_traffic, tie_count);
    for (int i = 0; i < tie_count; i++) {
        printf("Ch %d ", tied_channels[i]);
    }
    printf("\n");

    return 0;
}
