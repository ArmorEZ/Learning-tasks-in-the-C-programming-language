#include <stdio.h>
#include <stdlib.h>

#define K 9

int main() {
    int a[K];
    int y, z = 0, h = 0;
    int x = 0, sum = 0;

    if (scanf("%d", &y) != 1) {
        return 1;
    }
    srand(y);

    for (int i = 0; i < K; i++) {
        a[i] = rand() % 21 - 10;
        printf("%d ", a[i]);
    }
    printf("\n");

    if (scanf("%d", &x) != 1) {
        return 1;
    }

    for (int i = 0; i < K; i++) {
        if (a[i] == x) {
            z = i;
            printf("%d\n", z);
            break;
        }
    }

    if (z == 0) {
        printf("NO\n");
        for (int i = 0; i < K; i++) {
            printf("%d ", a[i]);
        }
        return 0;
    }

    h = a[z];
    a[z] = a[0];
    a[0] = h;

    for (int i = 0; i < K; i++) {
        printf("%d ", a[i]);
    }

    return 0;
}