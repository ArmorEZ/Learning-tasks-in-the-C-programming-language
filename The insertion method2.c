#include <stdio.h>
#include <stdlib.h>

#define N 10


int main(void)
{
	int x, tmp, j, y, status, k = 0, z = 0, i = 0;
	int a[N];
	
	while ((status = scanf("%d", &x)) != 1) {
		printf("Error! Enter an integer number: ");
		while (getchar() != '\n');
	}
	
	srand(x);
	for (int i = 0; i < N; ++i) {
		a[i] = rand() % 41 - 20;
		printf("%d\t", a[i]);
	}
	printf("\n");
	
	for (int i = 0; i < N; ++i) {
		if (a[i] < 0) {
			k = i;
			break;
		}
	}
	for (int i = N - 1; i >= 0; --i) {
		if (a[i] < 0) {
			z = i;
			break;
		}

	}
	
	for (i = k; i < z; ++i) {
		j = i;
		tmp = a[j + 1];
		while (j >= k && a[j] > tmp) {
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