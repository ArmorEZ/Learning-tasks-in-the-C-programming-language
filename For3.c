#include <stdio.h>

int main() {
    int x, k;
    char y;
    if (scanf("%d %d %c", &x, &k, &y) != 3) {
        return 1;
    }
    if (x > 2 || x < 1 || k < 0) {
        printf("ERROR");
    }

    if (x == 1) {
        for (int z = 1; z <= k; z++) {
            printf("%c\n", y);
        }
    }

    if (x == 2) {
        for (int z = 1; z <= k; z++) {
            printf("%c", y);
        }
    }
    return 0;
}