#include <stdio.h>

#define MAX_N 1000005

static unsigned char is_composite[MAX_N];

static void build_sieve(int limit) {
    is_composite[0] = 1;
    is_composite[1] = 1;
    for (int i = 2; i * i <= limit; i++) {
        if (!is_composite[i]) {
            for (int j = i * i; j <= limit; j += i) {
                is_composite[j] = 1;
            }
        }
    }
}

static int reverse_num(int x) {
    int rev = 0;
    while (x > 0) {
        rev = rev * 10 + (x % 10);
        x /= 10;
    }
    return rev;
}

int main() {
    build_sieve(1000000);

    int n;
    while (scanf("%d", &n) == 1) {
        if (n < 0 || n >= MAX_N || is_composite[n]) {
            printf("%d is not prime.\n", n);
            continue;
        }

        int rev = reverse_num(n);
        if (rev != n && rev < MAX_N && !is_composite[rev]) {
            printf("%d is emirp.\n", n);
        }
        else {
            printf("%d is prime.\n", n);
        }
    }

    return 0;
}