#include <stdio.h>
#include <stdlib.h>

#define N 20

int main(void)
{
	int x, i, *ptr, max_zero = 0, current_series = 0;
	int a[N];
	if (scanf("%d", &x) != 1) 
		return 1;
	
	srand(x);
	
	ptr = a;
	for (i = 0; i < N; ++i, ++ptr) {
		*ptr = rand() % 3 - 1;
		printf("%d ", *ptr);
	}
	printf("\n");
	
	ptr = a;
	for (i = 0; i < N; ++i, ++ptr) {
		if (*ptr == 0)
			current_series++;
		else {
			if (current_series > max_zero)
				max_zero = current_series;
			
			current_series = 0;
		}
	}

	if (current_series > max_zero)
		max_zero = current_series;

	printf("%d", max_zero);
	return 0;
}