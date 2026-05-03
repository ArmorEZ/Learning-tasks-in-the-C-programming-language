#include <stdio.h>

int main() {
    int x = 0, sum = 0;
    for (int i = 1; i <= 10000; i++) {
        x = i;
        for (int j = 1; j < i; j++) {
            if (x % j == 0) {
                sum += j;
            }
        }
        if (x == sum) {
            printf("%d ", x);
        }
        sum = 0;
    }
    return 0;
}