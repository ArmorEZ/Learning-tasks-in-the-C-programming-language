#include <stdio.h>
#include <stdlib.h>

int main(void)
{
	const char *names[] = { "Анна", "Андрей", "Степан", "Мария", "Сергей" };
	const char **women[] = { names, names + 3 };
	const char **men[] = { names + 1, names + 2, names + 4 };
	for (int i = 0; i < 2; ++i) {
		printf("%s ", *women[i]);
	}
	printf("\n");
	for (int i = 0; i < 3; ++i) {
		printf("%s ", *men[i]);
	}
}