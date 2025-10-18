#include <stdio.h>

int main() {
	int f=21; //высота ёлки
	for (int a=0;a<f; a++){
		for(int c=f; c>=a; c--){
			printf(" ");
		}
		for (int b=0; b<=a; b++){
			printf("* ");
		}
		printf("\n");
}
//ствол ёлки
	for (int a=0;a<f/2;a++){
		for (int b=0; b<f/2+1;b++){
		printf("  ");
		}
		printf("#\n");
	}
	return 0;
}
