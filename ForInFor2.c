#include <stdio.h>

int main() {
    int h;
    if (scanf("%d", &h) != 1) {
        return 1;
    }
    for (int i = 1; i <= h; i++) {
        for (int j = 1; j <= h - i; j++) {
            printf(" ");
        }
        for (int k = 1; k <= i; k++) {
            printf("*");
        }
        printf("\n");
    }
    return 0;
}