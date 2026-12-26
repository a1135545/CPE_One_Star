#include <stdio.h>
#include <string.h>

long long bin_to_ll(const char* s) {
    long long val = 0;
    for (int i = 0; s[i] != '\0'; i++) {
        val = val * 2 + (s[i] - '0');
    }
    return val;
}

long long gcd_ll(long long a, long long b) {
    while (b != 0) {
        long long t = a % b;
        a = b;
        b = t;
    }
    return a;
}

int main() {
    int n;
    if (scanf("%d", &n) != 1) {
        return 0;
    }

    for (int p = 1; p <= n; p++) {
        char s1[35], s2[35];
        scanf("%34s %34s", s1, s2);

        long long a = bin_to_ll(s1);
        long long b = bin_to_ll(s2);

        if (gcd_ll(a, b) > 1) {
            printf("Pair #%d: All you need is love!\n", p);
        }
        else {
            printf("Pair #%d: Love is not all you need!\n", p);
        }
    }

    return 0;
}