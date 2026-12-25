#include <stdio.h>

int get_cycle_length(long long n) {
    int length = 1;
    while (n != 1) {
        if (n % 2 != 0) {
            n = 3 * n + 1;
        }
        else {
            n = n / 2;
        }
        length++;
    }
    return length;
}

int main() {
    int i, j;
    while (scanf("%d %d", &i, &j) == 2) {
        int start = i;
        int end = j;
        if (start > end) {
            start = j;
            end = i;
        }

        int max_len = 0;
        for (int n = start; n <= end; n++) {
            int len = get_cycle_length(n);
            if (len > max_len) {
                max_len = len;
            }
        }

        printf("%d %d %d\n", i, j, max_len);
    }

    return 0;
}
