#include <stdio.h>

void print_bangla(long long n) {
    if (n >= 10000000LL) {
        print_bangla(n / 10000000LL);
        printf(" kuti");
        n %= 10000000LL;
    }
    if (n >= 100000LL) {
        printf(" %lld lakh", n / 100000LL);
        n %= 100000LL;
    }
    if (n >= 1000LL) {
        printf(" %lld hajar", n / 1000LL);
        n %= 1000LL;
    }
    if (n >= 100LL) {
        printf(" %lld shata", n / 100LL);
        n %= 100LL;
    }
    if (n > 0) {
        printf(" %lld", n);
    }
}

int main() {
    long long n;
    int case_no = 1;

    while (scanf("%lld", &n) == 1) {
        printf("%4d.", case_no++);
        if (n == 0) {
            printf(" 0");
        }
        else {
            print_bangla(n);
        }
        printf("\n");
    }

    return 0;
}