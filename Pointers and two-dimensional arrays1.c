#include <stdio.h>
#include <stdlib.h>

#define ROW 4
#define COL 3

int main() {
    int a[ROW][COL], x, null = 0;
    int *ptr;

    if (scanf("%d", &x) != 1) {
        return 1;
    }
    srand(x);

    ptr = a[0];
    for (int i = 0; i < ROW; ++i) {
        for (int j = 0; j < COL; ++j, ++ptr) {
            *ptr = rand() % 11;
            printf("%d\t", *ptr);
            if (*ptr == 0) {
                null++;
            }
        }
        printf("\n");
    }
    printf("%d", null);

    return 0;
}