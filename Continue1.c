#include <stdio.h>

int main() {
    int x, i;
    if (scanf("%d", &x) != 1) {
        return 1;
    }
    if (x == 1) {
        printf("NO");
        return 0;
    }

    for (i = 2; i < x; i++) {
        if (x % i != 0) continue;
        printf("NO");
        return 0;
    }
    printf("YES");

    return 0;
}