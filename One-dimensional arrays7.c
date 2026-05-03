#include <stdio.h>
#include <stdlib.h>

#define K 10

int main() {
    int a[K];
    int y;
    double sum = 0;

    if (scanf("%d", &y) != 1) {
        return 1;
    }
    srand(y);

    for (int i = 0; i < K; i++) {
        a[i] = rand() % 16;
        printf("%d ", a[i]);
    }
    printf("\n");

    int max = 0;
    for (int j = 1; j < K; j++) {
        if (a[j] >= a[max]) {
            max = j;
        }
    }

    if (max == 0) {
        printf("ERROR");
        return 0;
    }

    for (int i = 0; i < max; i++) {
        sum += a[i];
    }

    printf("%.1f", sum / max);

    return 0;
}