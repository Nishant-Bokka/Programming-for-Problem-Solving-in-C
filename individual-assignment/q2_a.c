/* Q2(a): Demonstrate shortcut bug of unconditional attempt increment */

#include <stdio.h>

void trace_shortcut_overlap(void) {
    int stream[] = {0, 0, 0, 0, 99};
    int attempts_shortcut = 0;
    int attempts_correct = 0;
    int failures_correct = 0;

    printf("Step\tCode\tCorrect Att\tShortcut Att\tBug Description\n");
    printf("----------------------------------------------------------------------\n");

    for (int i = 0; i < 5; i++) {
        int code = stream[i];

        if (code == 0 && failures_correct < 4) {
            attempts_correct++;
            failures_correct++;
        }

        attempts_shortcut++;

        printf("%d\t%d\t%d\t\t%d\t\t%s\n", 
               i, code, attempts_correct, attempts_shortcut,
               (attempts_shortcut > 4) ? "RETRY OVERRUN (5)" : "Normal");
    }
}

int main(void) {
    trace_shortcut_overlap();
    return 0;
}
