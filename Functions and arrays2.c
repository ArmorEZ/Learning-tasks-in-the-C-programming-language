#include <stdio.h>
#include <stdlib.h>

#define M 6

void initArray(int *mas, int n) {
    for (int i = 0; i < n; ++i, mas++) {
        *mas = rand() % 19 - 9;
    }
}

void printArray(int *mas, int n) {
    for (int i = 0; i < n; ++i, mas++) {
        printf("%d ", *mas);
    }
    printf("\n");
}

int *findNeg(int *mas, int n) {
    int *neg = NULL;
    for (int i = 0; i < n; ++i, mas++) {
        if (*mas < 0) {
            neg = mas;
            break;
        }
    }
    return neg;
}

int *findPoz(int *mas, int n) {
    int *ptr = mas + n - 1;
    int *poz = NULL;
    for (int i = n - 1; i >= 0; --i, ptr--) {
        if (*ptr > 0) {
            poz = ptr;
            break;
        }
    }
    return poz;
}

void my_swap(int *neg, int *poz) {
    int temp;
    temp = *neg;
    *neg = *poz;
    *poz = temp;
}

int main() {
    int n;
    if (scanf("%d", &n) != 1) {
        return 1;
    }
    srand(n);

    int a[M];

    initArray(a, M);
    printArray(a, M);

    int *firstNeg = findNeg(a, M);
    int *lastPoz = findPoz(a, M);

    if (firstNeg == NULL || lastPoz == NULL) {
        printf("ERROR");
        return 0;
    }

    my_swap(firstNeg, lastPoz);
    printArray(a, M);

    return 0;
}