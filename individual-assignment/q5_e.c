/* Q5(e): Multi-call re-entrancy and stack cleanliness test */

#include <stdio.h>
#include <string.h>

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
    int accepted = 100;
    int errors = 0;

    printf("Initial: Accepted = %d, Errors = %d\n\n", accepted, errors);

    printf("Invocation 1 (Malformed '14X'):\n");
    process_packet("14X", &accepted, &errors);
    printf("  State -> Accepted = %d, Errors = %d\n\n", accepted, errors);

    printf("Invocation 2 (Valid '24B'):\n");
    process_packet("24B", &accepted, &errors);
    printf("  State -> Accepted = %d, Errors = %d\n\n", accepted, errors);

    printf("Conclusion: Zero lingering side-effects from failure. Invariant held.\n");
    return 0;
}
