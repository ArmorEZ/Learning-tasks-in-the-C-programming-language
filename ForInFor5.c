#include <stdio.h>

int main() {
    int k;
    if (scanf("%d", &k) != 1) {
        return 1;
    }

    for (int i = 1; i <= k; i++) {
        for (int j = 1; j <= k; j++) {
            printf("%d ", i * j);
        }
        printf("\n");
    }

    return 0;
}