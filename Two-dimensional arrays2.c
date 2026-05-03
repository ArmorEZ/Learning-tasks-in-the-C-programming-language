#include <stdio.h>
#include <stdlib.h>

#define M 3
#define N 6

int main() {
    int a[M][N];
    int x;

    if (scanf("%d", &x) != 1) {
        return 1;
    }
    
    srand(x);

    for (int i = 0; i < M; i++) {
        for (int j = 0; j < N; j++) {
            a[i][j] = rand() % 6;
            printf("%d\t", a[i][j]);
        }
        printf("\n");
    }

    int y = 0;
    for (int i = 0; i < M; i++) {
        for (int j = 0; j < N; j++) {
            if (a[i][j] == 0) {
                y = j;
                break;
            }
        }
        if (y == 0) {
            printf("no\n");
        } else {
            printf("%d\n", y);
        }
        y = 0;
    }

    return 0;
}