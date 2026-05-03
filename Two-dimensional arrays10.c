#include <stdio.h>
#include <stdlib.h>

#define ROW 4
#define COL 4

int main() {
    int a[ROW][COL], firsti;
    int NoPositive = 0;

    for (int i = 0; i < ROW; ++i) {
        for (int j = 0; j < COL; ++j) {
            if (scanf("%d", &a[i][j]) != 1) {
                return 1;
            }
        }
    }

    for (int i = 0; i < ROW; ++i) {
        for (int j = 0; j < COL; ++j) {
            if (a[i][j] > 0) {
                NoPositive = 0;
                break;
            } else {
                NoPositive = 1;
                firsti = i;
            }
        }
        if (NoPositive) {
            break;
        }
    }

    if (!NoPositive) {
        printf("NO");
        return 0;
    }

    printf("%d", firsti + 1);

    return 0;
}