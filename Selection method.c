#include <stdio.h>
#include <stdlib.h>

#define N 10

int main() {
    int a[N], x, imax, tmp;

    if (scanf("%d", &x) != 1) {
        return 1;
    }
    srand(x);

    for (int i = 0; i < N; ++i) {
        a[i] = rand() % 20 + 1;
    }

    printf("\n");

    for (int k = 0; k < N - 1; ++k) {
        imax = k;
        for (int i = k + 1; i < N; ++i) {
            if (a[i] > a[imax]) {
                tmp = a[imax];
                a[imax] = a[i];
                a[i] = tmp;
            }
        }
    }

    for (int i = 0; i < N; ++i) {
        printf("%d\t", a[i]);
    }

    return 0;
}