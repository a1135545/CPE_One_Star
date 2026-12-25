#include <stdio.h>

int main() {
    long long S, D;
    while (scanf("%lld %lld", &S, &D) != EOF) {
        long long x = 0;

        while (1) {
            x += S;
            if (x >= D) {
                break;
            }
            S++;
        }

        printf("%lld\n", S);
    }
    return 0;
}
