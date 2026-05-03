#include <stdio.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "rus");
    int number;
    if (scanf("%d", &number) != 1) {
        return 1;
    }
    switch (number) {
        case 1: case 2: case 3: case 4: case 5:
            printf("Working day\n\n");
            break;
        case 6:
            printf("Saturday\n\n");
            break;
        case 7:
            printf("Sunday\n\n");
            break;
        default:
            printf("Error\n\n");
    }
    return 0;
}