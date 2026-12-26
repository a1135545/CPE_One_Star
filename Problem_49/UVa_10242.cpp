#include <stdio.h>
#include <math.h>

int main() {
    double x1, y1, x2, y2, x3, y3, x4, y4;

    while (scanf("%lf %lf %lf %lf %lf %lf %lf %lf",
        &x1, &y1, &x2, &y2, &x3, &y3, &x4, &y4) == 8) {
        double bx, by, ax, ay, cx, cy;

        if (fabs(x1 - x3) < 1e-9 && fabs(y1 - y3) < 1e-9) {
            bx = x1; by = y1;
            ax = x2; ay = y2;
            cx = x4; cy = y4;
        }
        else if (fabs(x1 - x4) < 1e-9 && fabs(y1 - y4) < 1e-9) {
            bx = x1; by = y1;
            ax = x2; ay = y2;
            cx = x3; cy = y3;
        }
        else if (fabs(x2 - x3) < 1e-9 && fabs(y2 - y3) < 1e-9) {
            bx = x2; by = y2;
            ax = x1; ay = y1;
            cx = x4; cy = y4;
        }
        else {
            bx = x2; by = y2;
            ax = x1; ay = y1;
            cx = x3; cy = y3;
        }

        double dx = ax + cx - bx;
        double dy = ay + cy - by;

        printf("%.3f %.3f\n", dx, dy);
    }

    return 0;
}