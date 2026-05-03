#include <stdio.h>

int main() {
    int x1, x2, x3, x4, x5, x6, x;
    if (scanf("%d", &x) != 1) {
        return 1;
    }
    if (x < 99999 || x > 999999) {
        printf("ERROR");
        return 0;
    }
    x1 = x % 10;
    x = x / 10;
    x2 = x % 10;
    x = x / 10;
    x3 = x % 10;
    x = x / 10;
    x4 = x % 10;
    x = x / 10;
    x5 = x % 10;
    x = x / 10;
    x6 = x % 10;
    if (x1 + x2 + x3 == x4 + x5 + x6) {
        printf("YES");
    }
    else {
        printf("NO");
    }
    return 0;
}