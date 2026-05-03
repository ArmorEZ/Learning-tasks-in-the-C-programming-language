#include <stdio.h>

int main() {
    int sum1 = 0, sum2 = 0, y = 0, z = 0;
    int x;

    if (scanf("%d", &x) != 1) {
        return 0;
    }
    y = x;

    while (1) {
        sum1 += x % 10;
        x /= 10;
        if (x % 10 == 0) break;
    }

    while (1) {
        if (scanf("%d", &x) != 1) {
            break;
        }
        z = x;
        if (x == 0) {
            break;
        }

        while (1) {
            sum2 += x % 10;
            x /= 10;
            if (x % 10 == 0) break;
        }

        if (sum1 < sum2) {
            sum1 = sum2;
            y = z;
        }
        sum2 = 0;
    }

    printf("%d %d", y, sum1);

    return 0;
}