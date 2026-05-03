#include <stdio.h>

int main() {
    int x, y, z;
    y = 0;
    z = 0;
    while (y < 6) {
        if (scanf("%d", &x) != 1) {
            return 1;
        }
        if (x % 2 != 0) {
            z += 1;
        }
        y++;
    }
    printf("%d", z);
    return 0;
}