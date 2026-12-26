#include <stdio.h>

int main() {
    long long n, m;
    while (scanf("%lld %lld", &n, &m) == 2) {
        if (n < 2 || m < 2 || n < m) {
            printf("Boring!\n");
            continue;
        }

        long long seq[105];
        int len = 0;
        long long cur = n;
        int ok = 1;

        seq[len++] = cur;
        while (cur > 1) {
            if (cur % m != 0) {
                ok = 0;
                break;
            }
            long long next = cur / m;
            if (next >= cur) {
                ok = 0;
                break;
            }
            cur = next;
            seq[len++] = cur;
        }

        if (!ok || seq[len - 1] != 1) {
            printf("Boring!\n");
        }
        else {
            for (int i = 0; i < len; i++) {
                if (i > 0) {
                    putchar(' ');
                }
                printf("%lld", seq[i]);
            }
            putchar('\n');
        }
    }

    return 0;
}