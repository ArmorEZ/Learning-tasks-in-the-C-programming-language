#include <stdio.h>
#include <stdlib.h>

#define K 10

int main() {
    int a[K], x, *ptr1, *ptr2, tmp;

    if (scanf("%d", &x) != 1) {
        return 1;
    }
    srand(x);

    ptr1 = a;
    for (int i = 0; i < K; ++i, ++ptr1) {
        *ptr1 = rand() % 41 - 20;
        printf("%d ", *ptr1);
    }
    printf("\n");

    ptr1 = a;
    ptr2 = &a[K - 1];

    for (; ptr1 <= ptr2; ++ptr1, --ptr2) {
        tmp = *ptr1;
        *ptr1 = *ptr2;
        *ptr2 = tmp;
    }

    ptr1 = a;
    for (int i = 0; i < K; ++i, ++ptr1) {
        printf("%d ", *ptr1);
    }

    return 0;
}