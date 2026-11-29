/* Q4(b): Safe whole-line reading with defined empty-line policy and token matching */

#include <stdio.h>
#include <string.h>

#define BUF_SIZE 32

int safe_read_and_compare(const char *raw_line, const char *target, char *out_buf) {
    if (raw_line == NULL || raw_line[0] == '\0') {
        snprintf(out_buf, BUF_SIZE, "[EMPTY_LINE_SKIPPED]");
        return 0;
    }

    char token[BUF_SIZE];
    if (sscanf(raw_line, "%31s", token) != 1) {
        snprintf(out_buf, BUF_SIZE, "[EMPTY_LINE_SKIPPED]");
        return 0;
    }

    if (strcmp(token, target) == 0) {
        snprintf(out_buf, BUF_SIZE, "%.15s:CLASSIFIED", token);
        return 1;
    }

    snprintf(out_buf, BUF_SIZE, "NO_MATCH:%.20s", token);
    return 0;
}

int main(void) {
    const char *test_lines[4] = {
        "CH1 active_status",
        "",
        "   ",
        "ALERT Forward to CH1"
    };
    char out[BUF_SIZE];

    for (int i = 0; i < 4; i++) {
        int m = safe_read_and_compare(test_lines[i], "CH1", out);
        printf("Line %d: \"%s\" -> %s | Output: %s\n", 
               i + 1, test_lines[i], m ? "MATCH" : "REJECT", out);
    }

    return 0;
}
