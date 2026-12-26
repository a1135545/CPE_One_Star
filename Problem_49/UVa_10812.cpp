#include <stdio.h>

int main() {
    int n;
    if (scanf("%d", &n) != 1) {
        return 0;
    }

    for (int i = 0; i < n; i++) {
        long long s, d;
        scanf("%lld %lld", &s, &d);

        if (s < d || (s + d) % 2 != 0) {
            printf("impossible\n");
            continue;
        }

        long long a = (s + d) / 2;
        long long b = (s - d) / 2;

        if (a < 0 || b < 0) {
            printf("impossible\n");
        }
        else {
            printf("%lld %lld\n", a, b);
        }
    }

    return 0;
}