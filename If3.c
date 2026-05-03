#include <stdio.h>

int main() {
    double a, b, c, d, e, x;
    if (scanf("%lf %lf %lf %lf %lf", &a, &b, &c, &d, &e) != 5) {
        return 1;
    }
    x = (a + b + c + d + e) / 5.0;
    if (x > 4) {
        printf("YES");
    }
    else {
        printf("NO");
    }
    return 0;
}