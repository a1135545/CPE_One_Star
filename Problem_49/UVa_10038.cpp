#include <stdio.h>
#include <stdlib.h>

int main() {
    int n;
    while (scanf("%d", &n) == 1) {
        int a[3005];
        for (int i = 0; i < n; i++) {
            scanf("%d", &a[i]);
        }

        int seen[3005] = { 0 };
        int is_jolly = 1;

        for (int i = 0; i < n - 1; i++) {
            int diff = abs(a[i + 1] - a[i]);
            if (diff < 1 || diff >= n || seen[diff]) {
                is_jolly = 0;
                break;
            }
            seen[diff] = 1;
        }

        if (is_jolly) {
            printf("Jolly\n");
        }
        else {
            printf("Not jolly\n");
        }
    }

    return 0;
}