/* Q3 Main: Interactive busiest channel identifier from parallel arrays */

#include <stdio.h>

#define MAX_CHANNELS 8

void find_busiest_channel(const int sizes[], const int chans[], int n) {
    long traffic[MAX_CHANNELS] = {0};
    int valid_counts[MAX_CHANNELS] = {0};
    int total_valid = 0;

    for (int i = 0; i < n; i++) {
        int sz = sizes[i];
        int ch = chans[i];

        if (sz == -1 || ch < 0 || ch >= MAX_CHANNELS) {
            continue;
        }

        traffic[ch] += sz;
        valid_counts[ch]++;
        total_valid++;
    }

    if (total_valid == 0) {
        printf("Result: Empty valid subset. No channel traffic.\n");
        return;
    }

    long max_traffic = -1;
    for (int c = 0; c < MAX_CHANNELS; c++) {
        if (valid_counts[c] > 0 && traffic[c] > max_traffic) {
            max_traffic = traffic[c];
        }
    }

    int tie_count = 0;
    int tied[MAX_CHANNELS];
    for (int c = 0; c < MAX_CHANNELS; c++) {
        if (valid_counts[c] > 0 && traffic[c] == max_traffic) {
            tied[tie_count++] = c;
        }
    }

    if (tie_count > 1) {
        printf("Outcome: Two channels can have exactly the same traffic.\n");
        printf("Tied Channels (Peak Traffic = %ld): ", max_traffic);
        for (int i = 0; i < tie_count; i++) {
            printf("Ch %d ", tied[i]);
        }
        printf("\n");
    } else {
        printf("Single Busiest Channel: Ch %d (Traffic = %ld)\n", tied[0], max_traffic);
    }
}

int main(void) {
    int sizes[40];
    int chans[40];
    int n;

    printf("Enter number of packets (0 to 40): ");
    if (scanf("%d", &n) != 1 || n < 0 || n > 40) {
        printf("Invalid input. Please enter an integer between 0 and 40.\n");
        return 1;
    }

    if (n > 0) {
        printf("Enter %d records as 'channel_id packet_size' (e.g., 1 100):\n", n);
        for (int i = 0; i < n; i++) {
            printf("Packet %d: ", i + 1);
            if (scanf("%d %d", &chans[i], &sizes[i]) != 2) {
                printf("Invalid record format. Terminating.\n");
                return 1;
            }
        }
    }

    printf("\n--- Processing Results ---\n");
    find_busiest_channel(sizes, chans, n);

    return 0;
}
