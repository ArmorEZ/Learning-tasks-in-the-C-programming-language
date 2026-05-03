#include <stdio.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "rus");
    int number;
    if (scanf("%d", &number) != 1) {
        return 1;
    }
    switch (number) {
        case 1: case 2: case 12:
            printf("Зима\n");
            break;
        case 3: case 4: case 5:
            printf("Весна\n");
            break;
        case 6: case 7: case 8:
            printf("Лето\n");
            break;
        case 9: case 10: case 11:
            printf("Осень\n");
            break;
        default:
            printf("Ошибка\n");
    }
    return 0;
}