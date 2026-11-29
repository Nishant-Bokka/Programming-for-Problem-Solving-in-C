/* Q4(e): Grammatical separation of command field from message payload */

#include <stdio.h>
#include <string.h>

int main(void) {
    const char *line = "ALERT Sensor reading on CH1 exceeds threshold";
    char command[32] = {0};
    const char *payload = NULL;

    int scanned = sscanf(line, "%31s", command);
    if (scanned == 1) {
        payload = line + strlen(command);
        while (*payload == ' ' || *payload == '\t') {
            payload++;
        }
    }

    printf("Input Log Line: \"%s\"\n", line);
    printf("  [Command Field]: \"%s\"\n", command);
    printf("  [Message Body]:  \"%s\"\n", payload ? payload : "");

    const char *target_tag = "CH1";
    int command_match = (strcmp(command, target_tag) == 0);
    int payload_containment = (strstr(payload ? payload : "", target_tag) != NULL);

    printf("Matching against target \"%s\":\n", target_tag);
    printf("  Command Field Exact Match: %s\n", command_match ? "YES" : "NO (Rejected)");
    printf("  Payload Containment:       %s\n", payload_containment ? "YES (Ignored)" : "NO");

    return 0;
}
