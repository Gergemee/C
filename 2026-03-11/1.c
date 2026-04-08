#include <stdio.h>

void print(char* s) {
	while (*s != 0) {
		putchar(*s);
		s++;
	}
	putchar('\n');
}

void reverse(char* s){
	char* p = s;
	while (*p != 0) {
		p++;
	}
	p--;
	while (p>=s) {
		putchar(*p);
		p--;
	}
	putchar('\n');
}

int main() {
	char msg[] = "hello world";
	print(msg);
	reverse(msg);
	return 0;
}
