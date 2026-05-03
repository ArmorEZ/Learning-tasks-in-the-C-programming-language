#include <stdio.h>
#include <stdlib.h>

#define ROW 5
#define COL 5

int main() {
    int a[ROW][COL];
    int x, max, h;
    double sum = 0;

    if (scanf("%d", &x) != 1) {
        return 1;
    }
    srand(x);

    for (int i = 0; i < ROW; ++i) {
        for (int j = 0; j < COL; ++j) {
            a[i][j] = rand() % 21;
            printf("%d\t", a[i][j]);
        }
        printf("\n");
    }

    max = a[0][0];
    for (int i = 0; i < ROW; ++i) {
        for (int j = 0; j < COL; ++j) {
            if (max <= a[i][j]) {
                max = a[i][j];
                h = i;
            }
        }
    }

    for (int j = 0; j < COL; ++j) {
        sum += a[h][j];
    }

    printf("%d %g", max, sum / COL);

    return 0;
}