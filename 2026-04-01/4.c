#include <stdio.h>
#include <stdlib.h>

char* substring (char* str, int start, int end) {
	int size = end - start + 1;
	char* a = (char*) malloc(size * sizeof(char) );
	if (a == NULL) {
		printf("ОШИБКА: Не удалось выделить память\n");
		return NULL;
	}
	for (int n = start; n < end; n++) {
		a[n-start] = str[n];
	}
	for (int i = 0; i < size; i++) {
		putchar(a[i]);
	}
	*a = '\0';
	return a;
}

int main() {
	char s[] = "All work and no play makes Jack a dull boy";
	char* res = substring(s, 27, 31);
	printf("%s\n", res);
	free(res);
	return 0;
}
