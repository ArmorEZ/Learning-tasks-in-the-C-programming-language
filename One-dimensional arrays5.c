#include <stdio.h>
#include <stdlib.h>

#define K 10

int main() {
    int a[K];
    int y, z = 0, h = 0;
    int x = 0, sum = 0;

    if (scanf("%d", &y) != 1) {
        return 1;
    }

    srand(y);

    for (int i = 0; i < K; i++) {
        a[i] = rand() % 7 - 3;
        if (a[i] == 0) {
            x++;
            z = i;
        }
        printf("%d ", a[i]);
    }

    for (int j = 0; j < K; j++) {
        if (a[j] == 0) {
            h = j;
            break;
        }
    }

    for (; h + 1 <= z; h++) {
        sum += a[h + 1];
    }

    printf("\n");
    printf("%d\n", x);

    if (x == 0) {
        printf("ERROR");
        return 0;
    }

    printf("%d", sum);

    return 0;
}