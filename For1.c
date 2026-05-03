#include <stdio.h>

int main() {
    int x, y, z, max;
    if (scanf("%d %d", &x, &max) != 2) {
        return 1;
    }
    for (y = 0; y < x; y++) {
        if (scanf("%d", &z) != 1) {
            return 1;
        }
        if (max < z) {
            max = z;
        }
    }
    printf("%d", max);
    return 0;
}