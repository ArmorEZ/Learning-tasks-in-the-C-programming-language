#include <stdio.h>

void frame(int l, int h) {
    int i, j;

    for (i = 0; i < l; ++i) {
        printf("*");
    }
    printf("\n");

    for (i = 1; i < (h - 1); ++i) {
        printf("*");
        for (j = 1; j < (l - 1); ++j) {
            printf(" ");
        }
        printf("*\n");
    }

    for (i = 0; i < l; ++i) {
        if (h == 1) {
            break;
        }
        printf("*");
    }
}

int main(void) {
    int l, h;

    if (scanf("%d %d", &l, &h) != 2) {
        return 1;
    }

    if (l <= 0 || h <= 0) {
        return 1;
    }

    frame(l, h);

    return 0;
}