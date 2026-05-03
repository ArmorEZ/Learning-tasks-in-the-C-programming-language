#include <stdio.h>
#include <math.h>

double circle(double x, double *length) {
    *length = 2 * atan(1) * 4 * x;
    return atan(1) * 4 * pow(x, 2);
}

int main() {
    double r, square, length;

    if (scanf("%lf", &r) != 1) {
        return 1;
    }

    square = circle(r, &length);

    printf("%.2f %.2f", square, length);

    return 0;
}