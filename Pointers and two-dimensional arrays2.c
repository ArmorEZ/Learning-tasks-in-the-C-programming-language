#include <stdio.h>
#include <stdlib.h>

#define ROW 5
#define COL 6

int main() {
    int a[ROW][COL], x;
    int *ptr;

    if (scanf("%d", &x) != 1) {
        return 1;
    }
    srand(x);

    ptr = a[0];
    for (int i = 0; i < ROW; ++i) {
        for (int j = 0; j < COL; ++j, ++ptr) {
            *ptr = rand() % 11 - 3;
            printf("%d\t", *ptr);
        }
        printf("\n");
    }

    for (int j = 0; j < COL - 1; ++j) {
        ptr = &a[j][1];
        printf("%d\t", *ptr);
    }

    return 0;
}