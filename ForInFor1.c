#include <stdio.h>

int main() {
    int h, l;
    if (scanf("%d %d", &l, &h) != 2) {
        return 1;
    }

    if (l == 1 || h == 1) {
        for (int i = 1; i <= h; i++) {
            for (int j = 1; j <= l; j++) {
                printf("*");
            }
            printf("\n");
        }
        return 0;
    }

    for (int i = 1; i <= l; i++) {
        printf("*");
    }
    printf("\n");

    for (int i = 1; i <= (h - 2); i++) {
        printf("*");
        for (int j = 1; j <= l - 2; j++) {
            printf(" ");
        }
        printf("*");
        printf("\n");
    }

    for (int i = 1; i <= l; i++) {
        printf("*");
    }

    return 0;
}