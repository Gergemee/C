#include <stdio.h>

int main() {
	for (int a=5;a>0; a--){
		for(int b=5;b>a;b--){
			printf(" ");
		}
		printf("Hello, world!\n");
	}
	return 0;
}
