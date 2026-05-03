#include <stdio.h>
#include <stdlib.h>

#define K 7

int main() {
    int a[K];
    int max = 0;

    for (int i = 0; i < K; i++) {
        if (scanf("%d", &a[i]) != 1) {
            return 1;
        }
    }

    for (int i = 2; i < K; i += 2) {
        if (a[max] < a[i]) {
            max = i;
        }
    }

    a[max] = 0;

    for (int i = 0; i < K; i++) {
        printf("%d ", a[i]);
    }

    return 0;
}