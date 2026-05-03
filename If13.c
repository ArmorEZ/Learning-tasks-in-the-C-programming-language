#include <stdio.h>

int main() {
    int x, x1, x2, x3;
    if (scanf("%d", &x) != 1) {
        return 1;
    }
    if (x <= 99 || x >= 1000) {
        printf("ERROR");
        return 0;
    }

    x1 = x % 10;
    x = x / 10;
    x2 = x % 10;
    x = x / 10;
    x3 = x % 10;

    if (x1 == x2 && x2 == x3) {
        printf("YES");
        return 0;
    }
    else {
        printf("NO");
    }
    return 0;
}