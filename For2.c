#include <stdio.h>

int main() {
    int x, y, z, k, min, max;
    if (scanf("%d %d", &x, &y) != 2) {
        return 1;
    }
    min = x;
    if (y < x) {
        min = y;
        max = x;
    }
    else {
        max = y;
    }
    for (z = 1; z <= min; z++) {
        if (min % z == 0) {
            if (max % z == 0) {
                printf("%d ", z);
            }
        }
    }
    return 0;
}