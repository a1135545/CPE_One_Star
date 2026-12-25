#include <stdio.h>

int main() {
    int n = 0;
    scanf("%d", &n);

    while (n > 0) {
        int r = 0;
        scanf("%d", &r);

        int a[500];

        for (int i = 0; i < r; i++) {
            scanf("%d", &a[i]);
        }

        for (int i = 0; i < r - 1; i++) {
            for (int j = 0; j < r - 1 - i; j++) {
                if (a[j] > a[j + 1]) {
                    int temp = a[j];
                    a[j] = a[j + 1];
                    a[j + 1] = temp;
                }
            }
        }

        int best = a[r / 2];

        int distance = 0;
        for (int j = 0; j < r; j++) {
            if (best > a[j]) {
                distance = distance + (best - a[j]);
            }
            else {
                distance = distance + (a[j] - best);
            }
        }

        printf("%d\n", distance);

        n--;
    }

    return 0;
}