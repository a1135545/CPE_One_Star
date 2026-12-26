#include <stdio.h>

int main() {
    int n;

    while (scanf("%d", &n) == 1) {
        int total = n;
        int empty = n;

        while (empty >= 3) {
            int exchanged = empty / 3;
            total += exchanged;
            empty = exchanged + (empty % 3);
        }

        if (empty == 2) {
            total += 1;
        }

        printf("%d\n", total);
    }

    return 0;
}