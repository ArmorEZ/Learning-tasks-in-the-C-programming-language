#include <stdio.h>

int main() {
    int x, i = 0;
    do {
        if (scanf("%d", &x) != 1) {
            return 1;
        }
        if (x % 2 == 0) {
            i++;
        }
    } while (x != -99);
    printf("%d", i);
    return 0;
}