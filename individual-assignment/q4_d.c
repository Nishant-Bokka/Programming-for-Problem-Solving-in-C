/* Q4(d): Byte-level testing of three exact sequences for false matches */

#include <stdio.h>
#include <string.h>

int match_token(const char *bytes, const char *target) {
    char token[32];
    if (sscanf(bytes, "%31s", token) != 1) {
        return 0;
    }
    return (strcmp(token, target) == 0);
}

int main(void) {
    char seq1[] = {'C','H','1','0',' ','O','K','\n','\0'};
    char seq2[] = {'L','O','G',' ','C','H','1','\n','\0'};
    char seq3[] = {' ',' ','\n','\0'};

    const char *target = "CH1";

    printf("Seq 1 (Prefix Collision: \"CH10 OK\"):  %s\n", 
           match_token(seq1, target) ? "FALSE MATCH" : "REJECTED (Correct)");
    printf("Seq 2 (Tag in Payload: \"LOG CH1\"):     %s\n", 
           match_token(seq2, target) ? "FALSE MATCH" : "REJECTED (Correct)");
    printf("Seq 3 (Whitespace Only: \"  \\n\"):        %s\n", 
           match_token(seq3, target) ? "MATCH" : "SKIPPED (Correct)");

    return 0;
}
