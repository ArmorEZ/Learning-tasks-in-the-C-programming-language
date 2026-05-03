#include <stdio.h>

double power(int x, int y) {
    int i;
    double k = 1;
    for (i = 1; i <= y; ++i) {
        k *= x;
    }
    return k;
}

int main(void) {
    for (int i = 2; i <= 10; ++i) {
        printf("%g ", power(i, 3));
    }
    return 0;
}