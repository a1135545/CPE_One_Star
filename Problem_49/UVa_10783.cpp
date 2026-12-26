#include <stdio.h>

int main() {
    int t;
    if (scanf("%d", &t) != 1) {
        return 0;
    }

    for (int tc = 1; tc <= t; tc++) {
        int a, b;
        scanf("%d %d", &a, &b);

        int sum = 0;
        for (int i = a; i <= b; i++) {
            if (i % 2 != 0) {
                sum += i;
            }
        }

        printf("Case %d: %d\n", tc, sum);
    }

    return 0;
}