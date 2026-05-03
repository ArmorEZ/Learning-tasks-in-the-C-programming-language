#include <stdio.h>
#include <stdlib.h>

#define K 6

int main() {
    int a[K];
    for (int i = 0; i < K; i++) {
        if (scanf("%d", &a[i]) != 1) {
            return 1;
        }
    }

    int x, sum = 0, kol = 0;
    if (scanf("%d", &x) != 1) {
        return 1;
    }

    for (int j = 0; j < K; j++) {
        if (a[j] < x) {
            kol++;
            sum += a[j];
        }
    }

    printf("%d %d\n", sum, kol);

    for (int i = 0; i < K; i++) {
        if (i % 2 != 0) {
            a[i] = x;
        }
        printf("%d ", a[i]);
    }

    return 0;
}