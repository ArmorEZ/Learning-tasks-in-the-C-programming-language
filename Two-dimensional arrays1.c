#include <stdio.h>
#include <stdlib.h>

#define M 3
#define N 4

int main() {
    int a[M][N];
    int x;

    if (scanf("%d", &x) != 1) {
        return 1;
    }

    srand(x);

    for (int i = 0; i < M; i++) {
        for (int j = 0; j < N; j++) {
            a[i][j] = rand() % (30 - 10 + 1) + 10;
            printf("%d\t", a[i][j]);
        }
        printf("\n");
    }

    printf("\n");

    for (int i = 0; i < M; i++) {
        for (int j = 0; j < N; j++) {
            if (i == 1) {
                a[i][j] = 0;
            }
            printf("%d\t", a[i][j]);
        }
        printf("\n");
    }

    return 0;
}