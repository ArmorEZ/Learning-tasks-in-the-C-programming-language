#include <stdio.h>
#include <stdlib.h>

#define N 15

int main(void)
{
	int x, i, *ptr, *neg = NULL, *max, j = 0, *start, *stop;
	double sum = 0;
	int a[N];
	if (scanf("%d", &x) != 1) 
		return 1;
	
	srand(x);
	
	ptr = a;
	for (i = 0; i < N; ++i, ++ptr) {
		*ptr = rand() % 21 - 10;
		printf("%d ", *ptr);
	}
	printf("\n");
	
	ptr = a;
	for (i = 0; i < N; ++i, ++ptr) {
		if (*ptr < 0) {
			neg = ptr;
			break;
		}
	}
	
	if (neg == NULL) {
		printf("ERROR");
		return 0;
	}

	ptr = a;
	max = a;
	for (i = 0; i < N; ++i, ++ptr) {
		if (*max <= *ptr)
			max = ptr;
	}
	
	start = (neg < max) ? neg : max;
	stop = (neg < max) ? max : neg;

	for (ptr = start; ptr <= stop; ++ptr) {
		sum += *ptr;
		j++;
	}

	printf("%4.2f", sum / j);
}