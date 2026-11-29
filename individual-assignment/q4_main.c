/* Q4 Main: Interactive bounded 32-byte log line parser and token matcher */

#include <stdio.h>
#include <string.h>

#define BUF_SIZE 32

int process_log_line(const char *line, const char *target_tag, 
                     const char *classification, char *out_buf) {
    if (line == NULL || line[0] == '\0' || line[0] == '\n') {
        snprintf(out_buf, BUF_SIZE, "[EMPTY_LINE_SKIPPED]");
        return 0;
    }

    int i = 0;
    while (line[i] == ' ' || line[i] == '\t') {
        i++;
    }
    if (line[i] == '\0' || line[i] == '\n') {
        snprintf(out_buf, BUF_SIZE, "[EMPTY_LINE_SKIPPED]");
        return 0;
    }

    char token[BUF_SIZE];
    int t = 0;
    while (line[i] != '\0' && line[i] != ' ' && line[i] != '\n' && t < BUF_SIZE - 1) {
        token[t++] = line[i++];
    }
    token[t] = '\0';

    if (strcmp(token, target_tag) == 0) {
        snprintf(out_buf, BUF_SIZE, "%.15s:%.15s", token, classification);
        return 1;
    }

    snprintf(out_buf, BUF_SIZE, "NO_MATCH:%.20s", token);
    return 0;
}

int main(void) {
    char target[BUF_SIZE];
    char label[BUF_SIZE];
    char line[BUF_SIZE];
    char out[BUF_SIZE];
    int n;

    printf("Enter target channel tag to match (e.g., CH1): ");
    if (scanf("%31s", target) != 1) {
        printf("Invalid target tag.\n");
        return 1;
    }

    printf("Enter classification label to append (e.g., OK): ");
    if (scanf("%31s", label) != 1) {
        printf("Invalid classification label.\n");
        return 1;
    }

    printf("Enter number of log lines to process: ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        printf("Invalid number of lines.\n");
        return 1;
    }

    int ch;
    while ((ch = getchar()) != '\n' && ch != EOF);

    printf("\nEnter %d log line(s) (can include spaces, blank lines, or tags in message):\n", n);
    for (int i = 0; i < n; i++) {
        printf("Line %d: ", i + 1);
        if (fgets(line, sizeof(line), stdin) == NULL) {
            break;
        }

        line[strcspn(line, "\r\n")] = '\0';

        int matched = process_log_line(line, target, label, out);
        printf("  Result -> %s | Output: \"%s\"\n", matched ? "MATCH" : "REJECT", out);
    }

    return 0;
}
