#include <stdio.h>
#include <stdlib.h>

#define N 8

int main(void)
{
	int x, i, *ptr, *neg = NULL, *min, temp;
	double sum = 0;
	int a[N];
	if (scanf("%d", &x) != 1) 
		return 1;
	
	srand(x);
	
	ptr = a;
	for (i = 0; i < N; ++i, ++ptr) {
		*ptr = rand() % 13 - 5;
		printf("%d ", *ptr);
	}
	printf("\n");
	
	ptr = &a[N - 1];
	for (i = N - 1; i >= 0; --i, --ptr) {
		if (*ptr < 0) {
			neg = ptr;
			break;
		}
	}
	
	ptr = a;
	min = a;
	for (i = 0; i < N; ++i, ++ptr) {
		if (*min > *ptr)
			min = ptr;
	}

	if (neg == NULL) {
		ptr = &a[2];
		temp = *min;
		*min = *ptr;
		*ptr = temp;
	}
	else {
		temp = *neg;
		*neg = *min;
		*min = temp;
	}
	
	ptr = a;
	for (i = 0; i < N; ++i, ++ptr) {
		printf("%d ", *ptr);
	}	
	
	return 0;
}