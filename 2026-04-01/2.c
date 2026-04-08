#include <stdio.h>
#include <stdlib.h>

int main() {
	char* s = (char*) malloc(26 * sizeof(char));
	if (s==NULL) {
		printf("Ошибка: не удалось выбелить память\n");
		return 1;
	}
	for (int n = 0; n<26; n++) {
		s[n]= 'A' + n;
	}
	for (int i = 0; i<26; i++) {
		putchar(s[i]);
	}
	putchar( '\n');
	free (s); /* освобождение памяти */
	return 0;
}
