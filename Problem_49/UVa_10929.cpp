#include <stdio.h>
#include <string.h>

int main(void) {
    char s[1005];

    while (scanf("%1004s", s) == 1) {
        if (strcmp(s, "0") == 0) {
            break;
        }

        int len = (int)strlen(s);
        long long odd_sum = 0;
        long long even_sum = 0;

        for (int i = 0; i < len; i++) {
            int digit = s[i] - '0';
            if (i % 2 == 0) {
                odd_sum += digit;
            }
            else {
                even_sum += digit;
            }
        }

        long long diff = odd_sum - even_sum;
        if (diff % 11 == 0) {
            printf("%s is a multiple of 11.\n", s);
        }
        else {
            printf("%s is not a multiple of 11.\n", s);
        }
    }

    return 0;
}
