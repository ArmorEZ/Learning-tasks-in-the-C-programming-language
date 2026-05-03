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
        a[i] = rand() % 19 - 3;
    }

    printf("\n");

    for (int k = N - 1; k > 0; --k) {
        for (int i = 0; i < k; ++i) {
            if (a[i] > a[i + 1]) {
                tmp = a[i];
                a[i] = a[i + 1];
                a[i + 1] = tmp;
            }
        }
    }

    for (int i = 0; i < N; ++i) {
        printf("%d\t", a[i]);
    }

    return 0;
}