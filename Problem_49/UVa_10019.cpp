#include <stdio.h>

int count_bits(int x) {
    int cnt = 0;
    while (x > 0) {
        cnt += x & 1;
        x >>= 1;
    }
    return cnt;
}

int main() {
    int n;
    if (scanf("%d", &n) != 1) {
        return 0;
    }

    while (n--) {
        int m;
        scanf("%d", &m);

        int b1 = count_bits(m);

        int hex_val = 0;
        int base = 1;
        int temp = m;
        while (temp > 0) {
            hex_val += (temp % 10) * base;
            base *= 16;
            temp /= 10;
        }
        int b2 = count_bits(hex_val);

        printf("%d %d\n", b1, b2);
    }

    return 0;
}