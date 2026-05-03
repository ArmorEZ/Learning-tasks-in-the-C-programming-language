#include <stdio.h>
#include <stdlib.h>

#define M 10

void initArray(int *mas, int n) {
    for (int i = 0; i < n; ++i, mas++) {
        *mas = rand() % 16 - 5;
    }
}

void printArray(int *mas, int n) {
    for (int i = 0; i < n; ++i, mas++) {
        printf("%d ", *mas);
    }
    printf("\n");
}

int sumArray(int *mas, int n) {
    int sum = 0;
    for (int i = 0; i < n; ++i, mas++) {
        sum += *mas;
    }
    return sum;
}

int main() {
    int n;

    if (scanf("%d", &n) != 1) {
        return 1;
    }

    srand(n);

    int a[M];

    initArray(a, M);
    printArray(a, M);
    printf("%d", sumArray(a, M));

    return 0;
}