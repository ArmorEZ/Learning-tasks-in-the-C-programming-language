#include <stdio.h>

int main() {
    int x, y, z, k, j, min;
    if (scanf("%d %d %d %d %d", &x, &y, &z, &k, &j) != 5) {
        return 1;
    }
    min = x;
    if (y < min) {
        min = y;
    }
    if (z < min) {
        min = z;
    }
    if (k < min) {
        min = k;
    }
    if (j < min) {
        min = j;
    }
    printf("%d", min);
    return 0;
}