#include <stdio.h>

int main() {
    int n;
    if (scanf("%d", &n) != 1) {
        return 0;
    }

    long long fib[50];
    fib[0] = 1;
    fib[1] = 2;
    int fib_count = 2;
    while (fib[fib_count - 1] <= 100000000LL) {
        fib[fib_count] = fib[fib_count - 1] + fib[fib_count - 2];
        fib_count++;
    }

    while (n--) {
        long long x;
        scanf("%lld", &x);

        long long orig = x;
        int started = 0;

        printf("%lld = ", orig);
        for (int i = fib_count - 1; i >= 0; i--) {
            if (x >= fib[i]) {
                putchar('1');
                x -= fib[i];
                started = 1;
            }
            else if (started) {
                putchar('0');
            }
        }
        printf(" (fib)\n");
    }

    return 0;
}