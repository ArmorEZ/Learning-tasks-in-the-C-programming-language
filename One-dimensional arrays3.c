#include <stdio.h>

#define K 7

int main() {
    int a[K];
    for (int i = 0; i < K; i++) {
        if (scanf("%d", &a[i]) != 1) {
            return 1;
        }
    }
    int imin = 0;
    for (int i = 1; i < K; i++) {
        if (a[i] < a[imin]) {
            imin = i;
        }
    }
    a[imin] = 0;
    for (int j = 0; j < K; j++) {
        printf("%d ", a[j]);
    }
    return 0;
}