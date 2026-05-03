#include <stdio.h>

void usred(double *a, double *b) {
    *a = (*a + *b) / 2;
    *b = *a;
}

int main() {
    double x, y;

    if (scanf("%lf %lf", &x, &y) != 2) {
        return 1;
    }

    usred(&x, &y);

    printf("%.1f %.1f", x, y);

    return 0;
}