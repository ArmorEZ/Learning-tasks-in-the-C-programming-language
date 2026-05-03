#include <stdio.h>

int col(int a, double *proc) {
    int chet = 0, vsego = 0;

    int n = (a < 0) ? -a : a;

    do {
        if ((n % 10) % 2 == 0) {
            chet++;
        }
        vsego++;
        n /= 10;
    } while (n != 0);

    *proc = (chet * 100.0) / vsego;
    return vsego;
}

int main(void) {
    int x, res;
    double proc;

    if (scanf("%d", &x) != 1) {
        return 1;
    }

    res = col(x, &proc);

    printf("%d %.0f%%", res, proc);

    return 0;
}