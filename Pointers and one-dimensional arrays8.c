#include <stdio.h>
#include <stdlib.h>

#define N 10

int main(void)
{
	int x, i, *low, *up, *find, *middle, *ptr;
	int a[N];
	up = &a[N - 1];
	low = a;
	find = NULL;
	
	for (ptr = a; ptr < a + N; ptr++) {
		if (scanf("%d", ptr) != 1)
			return 1;
	}
	if (scanf("%d", &x) != 1)
		return 1;

	do {
		middle = low + (up - low) / 2;
		if (*middle == x) {
			find = middle;
			break;
		}
		if (x < *middle)
			up = middle - 1;
		if (x > *middle)
			low = middle + 1;
	} while (low <= up);
	printf("\n");
	
	if (find == NULL)
		printf("ERROR");
	else {
		for (ptr = find; ptr < a + N; ptr++) {
			printf("%d ", *ptr);
		}
	}

	return 0;
}