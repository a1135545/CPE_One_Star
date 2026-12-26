#include <stdio.h>

int main() {
    unsigned int n;

    while (scanf("%u", &n) == 1 && n != 0) {
        char bin[40];
        int len = 0;
        int ones = 0;
        unsigned int tmp = n;

        while (tmp > 0) {
            int bit = (int)(tmp & 1u);
            bin[len++] = (char)('0' + bit);
            ones += bit;
            tmp >>= 1;
        }

        printf("The parity of ");
        for (int i = len - 1; i >= 0; i--) {
            putchar(bin[i]);
        }
        printf(" is %d (mod 2).\n", ones);
    }

    return 0;
}