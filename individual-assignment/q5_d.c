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
    if (raw == NULL || strlen(raw) < 3) return -1;
    pkt->channel_id = raw[0] - '0';
    pkt->length = raw[1] - '0';
    pkt->checksum = raw[2];
    return (pkt->channel_id >= 0 && pkt->channel_id <= 7) ? 0 : -1;
}

int classify_packet(const Packet *pkt) {
    return (pkt->length > 0 && pkt->length <= 8 && pkt->checksum != 'X') ? 0 : -1;
}

int process_packet(const char *raw, int *accepted_count, int *error_count) {
    Packet temp_pkt;

    if (parse_packet(raw, &temp_pkt) != 0) {
        (*error_count)++;
        return -1;
    }

    if (classify_packet(&temp_pkt) != 0) {
        (*error_count)++;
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
    printf("Error Counter:    %d (Expected 1)\n", errors);

    assert(status == -1);
    assert(accepted == 10);
    assert(errors == 1);

    printf("\n[INTEGRATION PASS]: A malformed packet must not change any counter.\n");
    return 0;
}
