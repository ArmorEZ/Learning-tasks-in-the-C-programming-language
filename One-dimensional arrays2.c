#include <stdio.h>

#define K 10

int main() {
    int a[K];
    double x = 0;

    for (int i = 0; i < K; i++) {
        if (scanf("%d", &a[i]) != 1) {
            return 1;
        }
        x += a[i];
    }

    x = x / K;
    int y = 0;
    for (int i = 0; i < K; i++) {
        if (a[i] < x) {
            y += 1;
        }
    }

    printf("%.1f %d", x, y);

    return 0;
}