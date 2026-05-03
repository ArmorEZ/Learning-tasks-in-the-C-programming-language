#include <stdio.h>
#include <stdbool.h>

bool simple(int x) {
    int j;

    if (x == 1 || x <= 0)
        return false;

    for (j = 2; j < x; ++j) {
        if ((x % j) == 0)
            return false;
    }
    return true;
}

int main() {
    int x;

    if (scanf("%d", &x) != 1) {
        return 1;
    }

    if (simple(x)) {
        printf("Yes");
    } else {
        printf("No");
    }

    return 0;
}