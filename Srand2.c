#include <stdio.h>
#include <stdlib.h>

#define K 10

int main() {
    int a[K];
    int x;
    double y = 0;

    if (scanf("%d", &x) != 1) {
        return 1;
    }

    srand((unsigned int)x);

    for (int i = 0; i < K; i++) {
        a[i] = rand() % 51;
        printf("%d ", a[i]);
        y += a[i];
    }
    printf("\n");

    y = y / K;
    printf("%.2f\n", y);

    for (int j = 0; j < K; j++) {
        if (a[j] < y) {
            printf("%d ", a[j]);
        }
    }

    return 0;
}