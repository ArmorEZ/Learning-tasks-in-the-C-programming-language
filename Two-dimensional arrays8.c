#include <stdio.h>
#include <stdlib.h>

#define ROW 3
#define COL 4

int main() {
    int a[ROW][COL];
    int x, y;
    int hasNumber = 0;

    if (scanf("%d", &x) != 1) {
        return 1;
    }
    srand(x);

    for (int i = 0; i < ROW; ++i) {
        for (int j = 0; j < COL; ++j) {
            a[i][j] = rand() % 6;
            printf("%d\t", a[i][j]);
        }
        printf("\n");
    }

    if (scanf("%d", &y) != 1) {
        return 1;
    }

    for (int i = 0; i < ROW; ++i) {
        for (int j = 0; j < COL; ++j) {
            if (a[i][j] == y) {
                printf("(%d,%d) ", i, j);
                hasNumber = 1;
            }
        }
    }

    if (!hasNumber) {
        printf("NO");
    }

    return 0;
}