/* Q4(c): Equality test comparison: strcmp vs strncmp vs strstr */

#include <stdio.h>
#include <string.h>

int main(void) {
    const char *token = "CH10";
    const char *target = "CH1";

    char *res_strstr = strstr(token, target);
    int res_strncmp = (strncmp(token, target, 3) == 0);
    int res_strcmp = (strcmp(token, target) == 0);

    printf("Comparing token \"%s\" against target \"%s\":\n", token, target);
    printf("  1. strstr(token, tag):       %s (FLAW: Substring matched!)\n", 
           res_strstr ? "MATCH" : "NO MATCH");
    printf("  2. strncmp(token, tag, 3):   %s (FLAW: Prefix matched without null terminator!)\n", 
           res_strncmp ? "MATCH" : "NO MATCH");
    printf("  3. strcmp(token, tag):       %s (CORRECT: Exact complete token match only)\n", 
           res_strcmp ? "MATCH" : "NO MATCH");

    return 0;
}
