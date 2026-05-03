#include <stdio.h>
#include <stdlib.h>

#define N 10

int main(void)
{
	int x, tmp, j, y, status;
	int a[N];
	
	while ((status = scanf("%d", &x)) != 1) {
		printf("Ошибка! Введите целое число: ");
		while (getchar() != '\n');
	}
	
	srand(x);
	for (int i = 0; i < N; ++i) {
		a[i] = rand() % 41 + 10;
	}
	printf("\n");
	
	for (int i = 0; i < N - 1; ++i) {
		j = i;
		tmp = a[j + 1];
		while (j >= 0 && a[j] < tmp) {
			a[j + 1] = a[j];
			j--;
		}
		a[j + 1] = tmp;
	}

	for (int i = 0; i < N; ++i) {
		printf("%d\t", a[i]);
	}
	
	
	return 0;
}