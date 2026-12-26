#include <stdio.h>

int main() {
    int n;
    int case_no = 1;

    while (scanf("%d", &n) == 1) {
        int b[105];
        for (int i = 0; i < n; i++) {
            scanf("%d", &b[i]);
        }

        int is_b2 = 1;
        if (b[0] < 1) {
            is_b2 = 0;
        }
        for (int i = 0; i < n && is_b2; i++) {
            if (i > 0 && b[i - 1] >= b[i]) {
                is_b2 = 0;
            }
        }

        unsigned char used[20005] = { 0 };
        for (int i = 0; i < n && is_b2; i++) {
            for (int j = i; j < n; j++) {
                int sum = b[i] + b[j];
                if (used[sum]) {
                    is_b2 = 0;
                    break;
                }
                used[sum] = 1;
            }
        }

        printf("Case #%d: It is %sa B2-Sequence.\n\n", case_no++, is_b2 ? "" : "not ");
    }

    return 0;
}