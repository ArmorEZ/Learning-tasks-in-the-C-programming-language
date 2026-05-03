#include <stdio.h>

int main() {
    int x, y, z, k, j, i;
    if (scanf("%d", &x) != 1) {
        return 1;
    }
    k = 0; 
    j = 0; 
    i = 0;

    if (x <= 0 || x >= 4) {
        printf("ERROR");
    }

    if (x == 1) {
        if (scanf("%d %d", &y, &z) != 2) {
            return 1;
        }
        i = (z / 3) * 20;
        k = ((y + i) / 50) * 100;
        if ((k / 100) * 50 < (y + i)) {
            k = k + 100;
            printf("%d", k);
            return 0;
        }
        printf("%d", k);
        return 0;
    }

    if (x == 2) {
        if (scanf("%d %d", &y, &z) != 2) {
            return 1;
        }
        if ((y / 100) * 50 < z) {
            printf("ERROR");
            return 0;
        }
        j = (y / 100) * 50;
        i = ((j - z) / 20) * 3;
        printf("%d", i + 2);
        return 0;
    }

    if (x == 3) {
        if (scanf("%d %d", &y, &z) != 2) {
            return 1;
        }
        if (y / 100 == 0 || (y / 100) * 50 < (z / 3) * 20) {
            printf("0");
            return 0;
        }
        j = (y / 100) * 50;
        i = (z / 3) * 20;
        k = j - i;
        printf("%d", k);
        return 0;
    }
    return 0;
}