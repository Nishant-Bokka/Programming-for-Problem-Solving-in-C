/* Q5(b): Two-phase commit pipeline enforcing local validation before commit */

#include <stdio.h>
#include <string.h>

typedef struct {
    int channel_id;
    int length;
    char checksum;
} Packet;

int parse_header(const char *raw, Packet *pkt) {
    if (raw == NULL || strlen(raw) < 3) return -1;
    pkt->channel_id = raw[0] - '0';
    pkt->length = raw[1] - '0';
    pkt->checksum = raw[2];
    return (pkt->channel_id >= 0 && pkt->channel_id <= 7) ? 0 : -1;
}

int validate_payload(const Packet *pkt) {
    return (pkt->length > 0 && pkt->length <= 8 && pkt->checksum != 'X') ? 0 : -1;
}

int process_pipeline(const char *raw, int *accepted_count) {
    Packet staging;

    if (parse_header(raw, &staging) != 0) {
        return -1;
    }

    if (validate_payload(&staging) != 0) {
        return -1;
    }

    (*accepted_count)++;
    return 0;
}

int main(void) {
    int accepted = 50;

    printf("Initial accepted count: %d\n", accepted);

    int r1 = process_pipeline("14X", &accepted);
    printf("Processing malformed '14X': result = %d, accepted = %d (Unchanged)\n", r1, accepted);

    int r2 = process_pipeline("14A", &accepted);
    printf("Processing valid '14A':     result = %d, accepted = %d (Committed)\n", r2, accepted);

    return 0;
}
