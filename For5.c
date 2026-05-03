#include <stdio.h>

int main() {
    double x;
    if (scanf("%lf", &x) != 1) {
        return 1;
    }
    double y = x;

    printf("Вес(гр)\tСтоимость(руб)\n");

    for (int i = 100; i <= 1000; i += 100) {
        printf("%d\t%.2f\n", i, x / 10.0);
        x += y;
    }

    return 0;
}