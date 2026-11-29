/* Q4(a): Demonstration of strstr() failure modes on token matching */

#include <stdio.h>
#include <string.h>

int main(void) {
    const char *tag = "CH1";
    const char *inputs[3] = {
        "",
        "MSG Drop on CH1",
        "CH10 ERROR"
    };

    printf("Case\tInput\t\t\tstrstr Result\tCorrect Match\tVerdict\n");
    printf("--------------------------------------------------------------------------------\n");

    for (int i = 0; i < 3; i++) {
        const char *inp = inputs[i];
        char *res = strstr(inp, tag);
        int correct_match = 0;

        char token[32] = {0};
        if (sscanf(inp, "%31s", token) == 1 && strcmp(token, tag) == 0) {
            correct_match = 1;
        }

        printf("%d\t\"%-20s\"\t%-10s\t%-10s\t%s\n", 
               i + 1, inp, 
               res ? "FOUND" : "NULL",
               correct_match ? "MATCH" : "NO MATCH",
               (res != NULL && !correct_match) ? "FALSE POSITIVE" : "SAFE");
    }

    return 0;
}
