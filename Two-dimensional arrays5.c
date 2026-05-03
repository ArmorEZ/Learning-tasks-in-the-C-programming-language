#include <stdio.h>
#include <stdlib.h>

#define N 7

int main() {
    int a[N][N], k;

    if (scanf("%d", &k) != 1) {
        return 1;
    }

    srand(k);

    for (int i = 0; i < N; ++i) {
        for (int j = 0; j < N; ++j) {
            a[i][j] = rand() % 101;
            printf("%d\t", a[i][j]);
        }
        printf("\n");
    }

    int max = a[0][0];
    for (int i = 0; i < N; ++i) {
        for (int j = 0; j < N; ++j) {
            if (i <= j && i + j <= N - 1) {
                if (a[i][j] > max) {
                    max = a[i][j];
                }
            }
        }
    }

    printf("%d", max);

    return 0;
}