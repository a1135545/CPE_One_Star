#include <stdio.h>

int main(void) {
    int n;
    if (scanf("%d", &n) != 1) {
        return 0;
    }

    while (n--) {
        int l;
        scanf("%d", &l);

        int train[55];
        for (int i = 0; i < l; i++) {
            scanf("%d", &train[i]);
        }

        int swaps = 0;
        for (int i = 0; i < l; i++) {
            for (int j = i + 1; j < l; j++) {
                if (train[i] > train[j]) {
                    swaps++;
                }
            }
        }

        printf("Optimal train swapping takes %d swaps.\n", swaps);
    }

    return 0;
}