#include <stdio.h>

int main() {
    int x;
    double y, z;
    z = 0;
    if (scanf("%d %lf", &x, &y) != 2) {
        return 1;
    }
    if (x < 0 || y < 0) {
        printf("ERROR");
        return 0;
    }
    
    if (x <= 40) {
        z = x * y;
    }
    else {
        z = (40 * y) + (x - 40) * 1.5 * y;
    }
    printf("%.2f", z);
    return 0;
}