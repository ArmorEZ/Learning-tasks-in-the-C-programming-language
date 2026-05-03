#include <stdio.h>

int main() {
    int a, b, c;
    double x;
    if (scanf("%d %d %d", &a, &b, &c) != 3) {
        return 1;
    }
    x = 0;
    if (c > 2000) {
        printf("ERROR");
        return 0;
    }

    if (c >= 0 && c <= 500) {
        if (300 - a >= b) {
            printf("0.00");
        }
        else if (a > 300 || b > 300) {
            printf("ERROR");
        }
        else {
            x = (double)b - (300 - a);
            printf("%.2f", x);
        }
        return 0;
    }

    if (c > 500 && c <= 1000) {
        if (300 - 4 * a >= 4 * b) {
            printf("0.00");
        }
        else if (a * 4 > 300 || b * 4 > 300) {
            printf("ERROR");
        }
        else {
            x = (double)4 * b - (300 - 4 * a);
            printf("%.2f", x);
        }
        return 0;
    }
    if (c > 1000 && c <= 1500) {
        if (300 - 7 * a >= 7 * b) {
            printf("0.00");
        }
        else if (a * 7 > 300 || b * 7 > 300) {
            printf("ERROR");
        }
        else {
            x = (double)7 * b - (300 - 7 * a);
            printf("%.2f", x);
        }
        return 0;
    }
    if (c > 1500 && c <= 2000) {
        if (300 - 9 * a >= 9 * b) {
            printf("0.00");
        }
        else if (a * 9 > 300 || b * 9 > 300) {
            printf("ERROR");
        }
        else {
            x = (double)9 * b - (300 - 9 * a);
            printf("%.2f", x);
        }
        return 0;
    }
    return 0;
}