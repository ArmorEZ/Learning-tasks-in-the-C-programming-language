#include <stdio.h>
#include <stdlib.h>

#define M 5
#define N 5

int main() {
    int a[M][N];
    int x, min, sum = 0;

    if (scanf("%d", &x) != 1) {
        return 1;
    }

    srand(x);

    for (int i = 0; i < M; i++) {
        for (int j = 0; j < N; j++) {
            a[i][j] = rand() % 11;
            printf("%d\t", a[i][j]);
        }
        printf("\n");
    }

    for (int j = 0; j < N; j++) {
        min = a[0][j];
        for (int i = 0; i < M; i++) {
            if (a[i][j] < min) {
                min = a[i][j];
            }
        }
        sum += min;
    }

    printf("%d", sum);

    return 0;
}