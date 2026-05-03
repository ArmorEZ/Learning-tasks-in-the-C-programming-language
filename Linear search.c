#include <stdio.h>
#include <stdlib.h>

#define N 10

int main(void)
{
	int x, status, left, y, tmp, j;
	tmp = 0;
	left = -1;
	j = 0;
	int a[N];
	while ((status = scanf("%d", &x)) != 1) {
		printf("Error! Enter an integer number: ");
		while (getchar() != '\n');
	}
	while ((status = scanf("%d", &y)) != 1) {
		printf("Error! Enter an integer number: ");
		while (getchar() != '\n');
	}
	
	srand(x);
	for (int i = 0; i < N; ++i) {
		a[i] = rand() % 21;
		printf("%d\t", a[i]);
	}
	printf("\n");

	for (int i = N - 1; i >= 0; --i) {
		if (a[i] == y) {
			left = i;
			break;
		}
	}
	if (left == -1) {
		printf("no");
		return 0;
	}
	
	for (int i = 1; i < left; ++i) {
		tmp = a[i];
		j = i - 1;
		while (j >= 0 && a[j] < tmp) {
			a[j + 1] = a[j];
			j--;
		}
		a[j + 1] = tmp;
	}

	for (int i = left + 2; i < N; ++i) {
		tmp = a[i];
		j = i - 1;
		while (j > left && a[j] > tmp) {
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