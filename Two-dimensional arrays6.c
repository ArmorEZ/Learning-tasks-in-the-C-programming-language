#include <stdio.h>
#include <stdlib.h>

#define ROW 5
#define COL 4

int main() {
    int a[ROW][COL];
    int x, tmp;

    if (scanf("%d", &x) != 1) {
        return 1;
    }

    srand(x);

    for (int i = 0; i < ROW; ++i) {
        for (int j = 0; j < COL; ++j) {
            a[i][j] = rand() % 29 + 2;
            printf("%d\t", a[i][j]);
        }
        printf("\n");
    }

    printf("\n");

    for (int j = 0; j < COL; ++j) {
        tmp = a[0][j];
        a[0][j] = a[ROW - 1][j];
        a[ROW - 1][j] = tmp;
    }

    for (int i = 0; i < ROW; ++i) {
        for (int j = 0; j < COL; ++j) {
            printf("%d\t", a[i][j]);
        }
        printf("\n");
    }

    return 0;
}