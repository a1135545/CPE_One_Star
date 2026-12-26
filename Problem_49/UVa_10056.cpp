#include <stdio.h>
#include <math.h>

int main() {
    int s;
    if (scanf("%d", &s) != 1) {
        return 0;
    }

    while (s--) {
        int n, i;
        double p;
        scanf("%d %lf %d", &n, &p, &i);

        double ans = 0.0;
        if (p > 0.0) {
            double q = 1.0 - p;
            double r = pow(q, n);
            ans = p * pow(q, i - 1) / (1.0 - r);
        }

        printf("%.4f\n", ans);
    }

    return 0;
}