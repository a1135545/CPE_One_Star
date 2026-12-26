#include <stdio.h>
#include <math.h>

int main() {
    const double R_EARTH = 6440.0;
    const double PI = acos(-1.0);
    double s, a;
    char unit[8];

    while (scanf("%lf %lf %7s", &s, &a, unit) == 3) {
        double r = R_EARTH + s;

        if (unit[0] == 'm') {
            a /= 60.0;
        }

        while (a >= 360.0) {
            a -= 360.0;
        }
        if (a > 180.0) {
            a = 360.0 - a;
        }

        double rad = a * PI / 180.0;
        double arc = r * rad;
        double chord = 2.0 * r * sin(rad / 2.0);

        printf("%.6f %.6f\n", arc, chord);
    }

    return 0;
}