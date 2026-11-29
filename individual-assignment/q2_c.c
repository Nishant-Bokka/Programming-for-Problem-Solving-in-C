/* Q2(c): Separate if statements vs ordered if-else chain comparison */

#include <stdio.h>

int separate_ifs(int code, int *failures) {
    int status = 0;

    if (code == -1) {
        status = 3;
    }
    if (code == 1) {
        status = 1;
    }
    if (*failures >= 4) {
        status = 2;
    }

    return status;
}

int ordered_if_else(int code, int *failures) {
    int status = 0;

    if (code == -1) {
        status = 3;
    } else if (code == 1) {
        status = 1;
    } else if (*failures >= 4) {
        status = 2;
    }

    return status;
}

int main(void) {
    int failures = 4;
    int code = -1;

    int res_separate = separate_ifs(code, &failures);
    int res_ordered = ordered_if_else(code, &failures);

    printf("Input: code = -1, failures = 4\n");
    printf("Separate IFs Result:   Status = %d (%s)\n", 
           res_separate, (res_separate == 2) ? "EXHAUSTED - FLAW: Overwrote MALFORMED!" : "MALFORMED");
    printf("Ordered IF-ELSE Result: Status = %d (%s)\n", 
           res_ordered, (res_ordered == 3) ? "MALFORMED - Correct priority maintained" : "OTHER");

    return 0;
}
