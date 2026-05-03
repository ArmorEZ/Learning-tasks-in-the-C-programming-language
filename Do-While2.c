#include <stdio.h>

int main() {
    int x, sum = 0, kol = 0, y;
    if (scanf("%d", &x) != 1) {
        return 1;
    }
    do {
        y = x % 10;
        x = x / 10;
        sum += y;
        kol++;
    } while (x % 10 != 0);
    printf("%d %d", kol, sum);
    return 0;
}