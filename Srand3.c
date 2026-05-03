#include <stdio.h>
#include <stdlib.h>

#define m 5

int main() {
    int a[m];
    int x;

    if (scanf("%d", &x) != 1) {
        return 1;
    }

    srand((unsigned int)x);

    for (int i = 0; i < m; i++) {
        a[i] = rand() % 21 - 10;
        printf("%d ", a[i]);
    }
    printf("\n");

    int k = 0, h = 0;
    for (int j = 0; j < m; j++) {
        if (a[j] < 0) {
            k++;
        }
        if (a[j] > 0) {
            h++;
        }
    }

    if (k == 5 || h == 5) {
        printf("ERROR");
        return 0;
    }

    int plus = 0, minus = 0, y = 0;
    for (int i = 0; i < m; i++) {
        if (a[i] < 0) {
            minus = i;
            break;
        }
    }

    for (int i = m - 1; i != 0; i--) {
        if (a[i] > 0) {
            plus = i;
            break;
        }
    }

    y = a[minus];
    a[minus] = a[plus];
    a[plus] = y;

    for (int i = 0; i < m; i++) {
        printf("%d ", a[i]);
    }

    return 0;
}