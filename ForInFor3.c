#include <stdio.h>

int main() {
    int w;
    if (scanf("%d", &w) != 1) {
        return 1;
    }

    int spaces = 0;
    for (int stars = w; stars >= 1; stars -= 2) {
        for (int i = 0; i < spaces; i++) {
            printf(" ");
        }
        for (int i = 0; i < stars; i++) {
            printf("*");
        }
        printf("\n");
        spaces++;
    }

    return 0;
}