#include <stdio.h>
#include <stdlib.h>

#define N 12

int main() {
    int a[N];
    int *ptr;
    ptr = a;
    int x, z = 0, c = 0;

    if (scanf("%d", &x) != 1) {
        return 1;
    }
    srand(x);

    for (int i = 0; i < N; ++i, ++ptr) {
        *ptr = rand() % 91 - 45;
        printf("%d ", *ptr);
    }
    printf("\n");

    ptr = a;
    for (int i = 0; i < N; ++i, ++ptr) {
        if (*ptr > 0) {
            z++;
        } else if (*ptr < 0) {
            c++;
        }
    }

    printf("%.1f%% %.1f%%", z * 100.0 / N, c * 100.0 / N);

    return 0;
}