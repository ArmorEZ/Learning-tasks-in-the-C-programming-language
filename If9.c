#include <stdio.h>

int main() {
    double min, max, m, x, y, z;
    if (scanf("%lf %lf %lf", &x, &y, &z) != 3) {
        return 1;
    }
    max = x;
    if (y > max) {
        max = y;
    }
    if (z > max) {
        max = z;
    }
    min = x;
    if (y < min) {
        min = y;
    }
    if (z < min) {
        min = z;
    }

    m = (max / min) + 5.0;
    printf("%.2f", m);

    return 0;
}