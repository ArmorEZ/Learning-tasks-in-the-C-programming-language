#include <stdio.h>
#include <stdlib.h>

#define K 10

int main() {
    int a[K];
    int sum = 0;

    for (int i = 0; i < K; i++) {
        if (scanf("%d", &a[i]) != 1) {
            return 1;
        }
    }

    for (int j = K - 1; j != 0; j--) {
        if (a[j] > 0) {
            sum += a[j];
        }
    }

    printf("%d", sum);

    return 0;
}