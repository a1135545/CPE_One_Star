#include <stdio.h>

long long f(long long y) {
    long long x = 0;
    while (1) {
        x = y % 10 + x;
        if (y / 10 == 0) {
            break;
        }
        y = y / 10;
    }
    return x;
}

int main() {
    long long n = 0;
    while (1) {
        scanf("%lld", &n);
        if (n == 0) {
            break;
        }
        while (n >= 10) {
            n = f(n);
        }
        printf("%lld\n", n);
    }

    return 0;
}
