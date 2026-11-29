/* Q5 Main: Interactive two-phase commit packet processing pipeline */

#include <stdio.h>
#include <string.h>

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
    int accepted;
    int errors = 0;
    int n;
    char raw[16];

    printf("Enter initial accepted counter value (e.g., 10): ");
    if (scanf("%d", &accepted) != 1) {
        printf("Invalid counter value.\n");
        return 1;
    }

    printf("Enter number of incoming packets to process: ");
    if (scanf("%d", &n) != 1 || n < 0) {
        printf("Invalid packet count.\n");
        return 1;
    }

    printf("\nInitial Counters -> Accepted: %d, Errors: %d\n", accepted, errors);
    if (n > 0) {
        printf("Enter %d raw packet string(s) (e.g., 14A, 14X, 24B):\n", n);
        for (int i = 0; i < n; i++) {
            printf("Packet %d: ", i + 1);
            if (scanf("%15s", raw) != 1) {
                printf("Failed to read packet data.\n");
                return 1;
            }

            int res = process_packet(raw, &accepted, &errors);
            if (res == 0) {
                printf("  Status: ACCEPTED             | Accepted Counter: %d\n", accepted);
            } else {
                printf("  Status: MALFORMED / REJECTED | Accepted Counter: %d (Unchanged)\n", accepted);
            }
        }
    }

    printf("\nFinal Counters -> Accepted: %d, Errors: %d\n", accepted, errors);
    return 0;
}
