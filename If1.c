#include <stdio.h>

int main() {
    int x;
    if (scanf("%d", &x) != 1) {
        return 1;
    }
    if (x % 2 == 0) {
        printf("YES");
    }
    else {
        printf("NO");
    }
    return 0;
}