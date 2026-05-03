#include <stdio.h>

int main() {
    int x1, x2, x, a;
    int y = 0;
    double z = 1;

    if (scanf("%d %d", &x1, &x2) != 2) {
        return 1;
    }

    if (x1 == x2 && x1 % 2 == 0) {
        printf("0");
        return 0;
    }

    if (x1 > x2) {
        a = x1;
        x1 = x2;
        x2 = a;
    }

    while (x1 <= x2) {
        if (x1 % 2 != 0) {
            z *= x1;
        }
        x1++;
    }

    printf("%g", z);

    return 0;
}