#include <stdio.h>

void lagerOf(double *a, double *b) {
    if (*a > *b) {
        *b = *a;
    } else {
        *a = *b;
    }
}

int main() {
    double x, y;

    if (scanf("%lf %lf", &x, &y) != 2) {
        return 1;
    }

    lagerOf(&x, &y);

    printf("%.2f %.2f", x, y);

    return 0;
}