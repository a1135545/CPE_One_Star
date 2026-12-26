#include <stdio.h>

int main() {
    int t;
    if (scanf("%d", &t) != 1) {
        return 0;
    }

    while (t--) {
        int n, p;
        scanf("%d", &n);
        scanf("%d", &p);

        int strike[3700] = { 0 };

        for (int i = 0; i < p; i++) {
            int h;
            scanf("%d", &h);
            for (int day = h; day <= n; day += h) {
                strike[day] = 1;
            }
        }

        int lost_days = 0;
        for (int day = 1; day <= n; day++) {
            int mod = day % 7;
            if (mod == 6 || mod == 0) {
                continue;
            }
            if (strike[day]) {
                lost_days++;
            }
        }

        printf("%d\n", lost_days);
    }

    return 0;
}