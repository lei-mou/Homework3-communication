#include "app.h"
#include <stdint.h>
#include <sys/_intsup.h>

#include <string.h>

void max_simple_continue(char *string1, char *string2, char *result) {
    int len1 = strlen(string1);
    int len2 = strlen(string2);

    uint8_t dp[55] = {0};

    uint8_t max_len = 0;
    uint8_t end_index = 0;

    for (int i = 0; i < len1; i++) {
        for (int j = len2 - 1; j >= 0; j--) {
            if (string1[i] == string2[j]) {
                dp[j + 1] = dp[j] + 1;
                if (dp[j + 1] > max_len) {
                    max_len = dp[j + 1];
                    end_index = i;
                }
            } else {
                dp[j + 1] = 0;
            }
        }
    }

    if (max_len > 0) {
        strncpy(result, string1 + end_index - max_len + 1, max_len);
        result[max_len] = '\0';
    } else {
        strcpy(result, "NONE");
    }
}