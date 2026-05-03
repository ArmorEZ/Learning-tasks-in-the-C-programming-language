#include <stdio.h>
#include <stdlib.h>

#define M 4
#define N 3

int main() {
    int a[M][N];
    int x;

    if (scanf("%d", &x) != 1) {
        return 1;
    }

    srand(x);

    for (int i = 0; i < M; i++) {
        for (int j = 0; j < N; j++) {
            a[i][j] = rand() % 11 - 5;
            printf("%d\t", a[i][j]);
        }
        printf("\n");
    }

    int y = 0, z = 0;
    for (int i = 0; i < M; i++) {
        for (int j = 0; j < N; j++) {
            if (a[i][j] == 0) {
                z += 1;
            }
        }
        if (z == 0) {
            y += 1;
        }
        z = 0;
    }

    printf("%d", y);

    return 0;
}