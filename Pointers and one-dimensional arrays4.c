#include <stdio.h>
#include <stdlib.h>

#define N 10

int main(void)
{
	int x, i, *ptr;
	int a[N];
	
	if (scanf("%d", &x) != 1) 
		return 1;
	
	srand(x);
	
	ptr = a;
	for (i = 0; i < N; ++i, ++ptr) {
		*ptr = rand() % 11 - 5;
		printf("%d ", *ptr);
	}
	printf("\n");
	ptr = a;
	for (i = 0; i < N; ++i, ++ptr) {
		if (*ptr < 0)
			*ptr = 0;
	}

	ptr = a;
	for (i = 0; i < N; ++i, ++ptr) {
		printf("%d ", *ptr);
	}

}