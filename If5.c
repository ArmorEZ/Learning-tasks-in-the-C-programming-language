#include <stdio.h>
#include <math.h>

int main() {
    double x, y;
    if (scanf("%lf", &x) != 1) {
        return 1;
    }
    y = sin(x);
    if (x >= 5) {
        y = pow(log10(2 * x), 2);
    }
    if (x < -2) {
        y = 2 * pow(x, 2);
    }
    printf("%.2f", y);
    return 0;
}