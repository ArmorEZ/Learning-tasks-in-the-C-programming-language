#include <stdio.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "rus");
    char L;
    if (scanf(" %c", &L) != 1) {
        return 1;
    }
    switch (L) {
        case 'D':
            printf("декабрь\n");
            break;
        case 'J':
            printf("январь\n");
            break;
        case 'F':
            printf("февраль\n");
            break;
        default:
            printf("Ошибка");
    }
    return 0;
}