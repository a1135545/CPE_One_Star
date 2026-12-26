#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
    char line[1000005];
    long long x;

    while (scanf("%lld", &x) == 1) {
        int ch;
        while ((ch = getchar()) != EOF && ch != '\n') {
        }

        if (fgets(line, sizeof(line), stdin) == NULL) {
            break;
        }

        long long coeff[100005];
        int n = 0;
        char* p = line;
        while (*p != '\0') {
            while (*p == ' ' || *p == '\t' || *p == '\r' || *p == '\n') {
                p++;
            }
            if (*p == '\0') {
                break;
            }
            coeff[n++] = strtoll(p, &p, 10);
        }

        int deg = n - 1;
        long long ans = 0;
        long long pow_x = 1;

        for (int i = deg - 1; i >= 0; i--) {
            long long term_coeff = coeff[i] * (deg - i);
            ans += term_coeff * pow_x;
            pow_x *= x;
        }

        printf("%lld\n", ans);
    }

    return 0;
}