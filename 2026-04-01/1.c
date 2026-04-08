#include <stdio.h>

void append (char* s1, char* s2) {
	while ( *s1 != '\0' ) {
		s1++;
	}
	while ( *s2 != '\0' ) {
		*s1 = *s2;
		s1++;
		s2++;
	}
	*s1 = '\0';
}
int main() {
	char s1[20] = "hello ";
	char s2[] = "world";
	append (s1, s2);
	printf("%s\n", s1);
	return 0;
}
