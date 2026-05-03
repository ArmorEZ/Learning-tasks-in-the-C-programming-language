#include <stdio.h>

int main() {
    int x;
    float y;
    if (scanf("%d %f", &x, &y) != 2) {
        return 1;
    }
    if (x == 1) {
        y = y * 2.54f;
    }
    if (x == 2) {
        y = y / 2.54f;
    }
    printf("%.2f", y);
    return 0;
}