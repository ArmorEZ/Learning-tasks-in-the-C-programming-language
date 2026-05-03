#include <stdio.h>
#include <stdlib.h>

#define N 10

int main(void)
{
	int status, x, key = 0, low = 0, up = N - 1, middle, find = -1;
	int a[N];

	for (int i = 0; i < N; ++i) {
		while ((status = scanf("%d", &x)) != 1) {
			printf("Error! Enter an integer number: ");
			while (getchar() != '\n');
		}
        a[i] = x;
	}

	while ((status = scanf("%d", &key)) != 1) {
		printf("Error! Enter an integer number: ");
		while (getchar() != '\n');
	}

	do {
		middle = (low + up) / 2;
		if (a[middle] == key) {
			find = middle;
			break;
		}
		if (key < a[middle])
			up = middle - 1;
		if (key > a[middle])
			low = middle + 1;
	} while (low <= up);
	
	if (find == -1)
		printf("no");
	else
		printf("%d", find);
	return 0;
}