#include <stdio.h>
#include <stdlib.h>

#define N 7

int main() {
    int a[N];
    int *ptr;
    ptr = a;

    for (int i = 0; i < N; ++i, ++ptr) {
        if (scanf("%d", ptr) != 1) {
            return 1;
        }
    }

    ptr = a;

    for (int j = 0; j < N - 1; j += 2, ptr += 2) {
        int tmp = *ptr;
        *ptr = *(ptr + 1);
        *(ptr + 1) = tmp;
    }

    ptr = a;

    for (int i = 0; i < N; ++i, ++ptr) {
        printf("%d ", *ptr);
    }

    return 0;
}