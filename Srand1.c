#include <stdio.h>
#include <stdlib.h>

#define K 10

int main() {
    int a[K];
    int x;

    if (scanf("%d", &x) != 1) {
        return 1;
    }

    srand((unsigned int)x);

    for (int i = 0; i < K; i++) {
        a[i] = rand() % 21 - 5;
        printf("%d ", a[i]);
    }
    printf("\n");

    int imax = 0;
    int imin = 0;
    for (int j = 1; j < K; j++) {
        if (a[imax] > a[j]) {
            imax = j;
        }
        if (a[imin] < a[j]) {
            imin = j;
        }
    }

    printf("%d", a[imin] + a[imax]);

    return 0;
}