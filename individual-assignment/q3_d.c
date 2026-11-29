/* Q3(d): Six-record adversarial array demonstrating tied rank and invalid sizes */

#include <stdio.h>

#define MAX_CHANNELS 8

int main(void) {
    int packet_size[6] = {100, 150, -1, -1, 100, 50};
    int channel_id[6]  = {1, 2, 1, 3, 1, 2};
    long traffic[MAX_CHANNELS] = {0};

    for (int i = 0; i < 6; i++) {
        int sz = packet_size[i];
        int ch = channel_id[i];

        if (sz == -1 || ch < 0 || ch >= MAX_CHANNELS) {
            printf("Record %d: Channel %d, Size %d -> Filtered out\n", i, ch, sz);
            continue;
        }

        traffic[ch] += sz;
        printf("Record %d: Channel %d, Size %d -> Accumulated\n", i, ch, sz);
    }

    printf("\nFinal Aggregated Traffic:\n");
    printf("  Channel 1: %ld bytes\n", traffic[1]);
    printf("  Channel 2: %ld bytes\n", traffic[2]);

    if (traffic[1] == traffic[2] && traffic[1] == 200) {
        printf("\n[Outcome]: Two channels can have exactly the same traffic (Ch 1 and Ch 2 = 200 bytes).\n");
    }

    return 0;
}
