/* Q3(a): Two-record counterexample proving parallel array desynchronization flaw */

#include <stdio.h>

int main(void) {
    int packet_size[2] = {500, 100};
    int channel_id[2]  = {1, 2};

    printf("Initial State:\n");
    printf("  Record 0 -> Channel %d: %d bytes\n", channel_id[0], packet_size[0]);
    printf("  Record 1 -> Channel %d: %d bytes\n", channel_id[1], packet_size[1]);

    int temp = packet_size[0];
    packet_size[0] = packet_size[1];
    packet_size[1] = temp;

    printf("\nAfter Swapping ONLY packet_size:\n");
    printf("  Record 0 -> Channel %d: %d bytes (FLAW: Channel 1 traffic corrupted!)\n", 
           channel_id[0], packet_size[0]);
    printf("  Record 1 -> Channel %d: %d bytes (FLAW: Channel 2 falsely credited 500B!)\n", 
           channel_id[1], packet_size[1]);

    return 0;
}
