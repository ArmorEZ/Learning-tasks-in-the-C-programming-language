#include <stdio.h>
#define K 6

int main() {
    int a[K];
    
    for (int i = 0; i < K; i++) {
        if (scanf("%d", &a[i]) != 1) {
            return 1;
        }
    }
    
    int x = 0;
    for (int i = 0; i < K; i++) {
        if (a[i] == 0) {
            x += 1;
        }
    }
    
    int sum = 0;
    for (int i = 0; i < K; i += 2) {
        sum += a[i];
    }
    
    printf("%d %d", x, sum);
    
    return 0;
}