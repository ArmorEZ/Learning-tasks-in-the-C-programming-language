#include <stdio.h>

int main() {
    int x, y;
    if (scanf("%d %d", &x, &y) != 2) {
        return 1;
    }
    
    int z = 100 - x;
    for (int i = 100; i <= 999; i += x * y) {
        for (int j = 1; j <= y; j++) {
            z += x;
            if (j == y) {
                printf("%d", z);
                continue;
            }
            if (z > 999) break;
            printf("%d ", z);
        }
        printf("\n");
        if (z > 999) break;
    }
    
    return 0;
}