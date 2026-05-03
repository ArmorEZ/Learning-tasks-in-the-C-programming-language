#include <stdio.h>

int main() {
    double w, e, r, t, y, u, i, o;
    if (scanf("%lf %lf %lf %lf %lf %lf", &r, &t, &y, &u, &i, &o) != 6) {
        return 1;
    }
    w = (r + t) / 2.0;
    e = (y + u + i + o) / 4.0;
    if (w > e) {
        printf("First");
    }
    if (w < e) {
        printf("Second");
    }
    if (w == e) {
        printf("Draw");
    }
    return 0;
}