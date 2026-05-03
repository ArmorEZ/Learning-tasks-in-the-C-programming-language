#include <stdio.h>
#include <stdlib.h>

#define N 5

int main() {
    int a[N][N];
    int sum = 0, x;

    if (scanf("%d", &x) != 1) {
        return 1;
    }

    srand(x);

    for (int i = 0; i < N; ++i) {
        for (int j = 0; j < N; ++j) {
            a[i][j] = rand() % 11 - 5;
            printf("%d\t", a[i][j]);
        }
        printf("\n");
    }

    for (int i = 0; i < N; ++i) {
        for (int j = 0; j < N; ++j) {
            if (i <= j && i + j >= N - 1) {
                sum += a[i][j];
            }
        }
    }

    printf("%d", sum);

    return 0;
}