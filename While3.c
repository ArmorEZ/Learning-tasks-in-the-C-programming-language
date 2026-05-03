#include <stdio.h>

int main() {
    int x, i = 1, sum = 0, k = 0;
    
    if (scanf("%d", &x) != 1) {
        return 0;
    }

    while (1) {
        if (scanf("%d", &x) != 1) {
            break;
        }
        i++;

        if (x == 0) {
            break;
        }

        for (int j = 2; j < i; j++) {
            if (i % j == 0) {
                k++;
            }
        }

        if (k == 0) {
            sum += x;
        }
        k = 0;
    }

    printf("%d", sum);

    return 0;
}