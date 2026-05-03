#include <stdio.h>
#include <stdlib.h>

#define ROW 4
#define COL 6

int main() {
    int a[ROW][COL];
    int x, zero = 0;

    if (scanf("%d", &x) != 1) {
        return 1;
    }

    srand(x);

    for (int i = 0; i < ROW; ++i) {
        for (int j = 0; j < COL; ++j) {
            a[i][j] = rand() % 7 - 3;
            printf("%d\t", a[i][j]);
        }
        printf("\n");
    }

    printf("\n");

    for (int j = 0; j < COL; ++j) {
        for (int i = 0; i < ROW; ++i) {
            if (a[i][j] == 0) {
                zero++;
            }
        }
        printf("%d\t", zero);
        zero = 0;
    }

    return 0;
}