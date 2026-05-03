#include <stdio.h>

int main() {
    int x, max, i, z;
    if (scanf("%d", &x) != 1) {
        return 1;
    }
    if (x == 0) {
        printf("0");
        return 0;
    }
    max = x;
    z = 1;
    while (1) {
        if (scanf("%d", &i) != 1) {
            break;
        }
        if (i == 0) break;
        if (i < max) continue;
        if (i > max) {
            max = i;
            z = 0;
        }
        if (i == max) {
            z++;
        }
    }
    printf("%d", z);

    return 0;
}