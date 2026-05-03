#include <stdio.h>
#include <stdlib.h>

#define N 3
#define M 4

void initArray(int mas[][M], int n) {
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < M; ++j) {
            mas[i][j] = rand() % 11;
        }
    }
}

void printArray(int (*mas)[M], int n) {
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < M; ++j) {
            printf("%d\t", mas[i][j]);
        }
        printf("\n");
    }
}

int sumOfMax(int mas[][M], int n) {
    int sum = 0, max;
    for (int i = 0; i < M; ++i) {
        max = mas[0][i];
        for (int j = 0; j < n; ++j) {
            if (mas[j][i] > max) {
                max = mas[j][i];
            }
        }
        sum += max;
    }
    return sum;
}

int main() {
    int n;
    if (scanf("%d", &n) != 1) {
        return 1;
    }
    srand(n);

    int a[N][M];

    initArray(a, N);
    printArray(a, N);

    int sum = sumOfMax(a, N);
    printf("%d", sum);

    return 0;
}