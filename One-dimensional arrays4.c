#include <stdio.h>

#define K 6

int main() {
    int a[K];
    for (int i = 0; i < K; i++) {
        if (scanf("%d", &a[i]) != 1) {
            return 1;
        }
    }

    int imin = 0;
    int imax = 0;
    for (int j = 1; j < K; j++) {
        if (a[j] < a[imin]) {
            imin = j;
        }
        if (a[j] >= a[imax]) {
            imax = j;
        }
    }

    int x;
    x = a[imin];
    a[imin] = a[imax];
    a[imax] = x;

    for (int i = 0; i < K; i++) {
        printf("%d ", a[i]);
    }

    return 0;
}