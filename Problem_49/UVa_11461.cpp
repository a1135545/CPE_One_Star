#include <stdio.h>
#include <math.h>

int main() {
    long long a, b;

    while (scanf("%lld %lld", &a, &b) == 2) {
        if (a == 0 && b == 0) {
            break;
        }

        long long start = (long long)ceil(sqrt((double)a));
        long long end = (long long)floor(sqrt((double)b));

        long long count = (end >= start) ? (end - start + 1) : 0;
        printf("%lld\n", count);
    }

    return 0;
}