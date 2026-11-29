/* Q5(d): Integration test forcing failure after intermediate parsing succeeds */

#include <stdio.h>
#include <string.h>
#include <assert.h>

typedef struct {
    int channel_id;
    int length;
    char checksum;
} Packet;

int parse_packet(const char *raw, Packet *pkt) {
    if (raw == NULL || strlen(raw) < 3) {
        return -1;
    }

    pkt->channel_id = raw[0] - '0';
    pkt->length = raw[1] - '0';
    pkt->checksum = raw[2];

    if (pkt->channel_id < 0 || pkt->channel_id > 7) {
        return -1;
    }

    return 0;
}

int classify_packet(const Packet *pkt) {
    if (pkt->length <= 0 || pkt->length > 8) {
        return -1;
    }

    if (pkt->checksum == 'X') {
        return -1;
    }

    return 0;
}

int process_packet(const char *raw, int *accepted_count, int *error_count) {
    (void)error_count;
    Packet temp_pkt;

    if (parse_packet(raw, &temp_pkt) != 0) {
        return -1;
    }

    if (classify_packet(&temp_pkt) != 0) {
        return -1;
    }

    (*accepted_count)++;
    return 0;
}

int main(void) {
    int accepted = 10;
    int errors = 0;
    const char *corrupted_packet = "14X";

    printf("Running Integration Test on Packet \"%s\"...\n", corrupted_packet);
    int status = process_packet(corrupted_packet, &accepted, &errors);

    printf("Result Status: %d (Expected -1)\n", status);
    printf("Accepted Counter: %d (Expected 10)\n", accepted);
    printf("Error Counter:    %d (Expected 0)\n", errors);

    assert(status == -1);
    assert(accepted == 10);
    assert(errors == 0);

    printf("\n[INTEGRATION PASS]: A malformed packet must not change any counter.\n");
    return 0;
}
