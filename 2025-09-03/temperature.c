#include <stdio.h>

int main() {
	int k=0,f=0;
	printf("C   K   F\n");
	for (int c=0; c<=100; c=c+10){
		k=c + 273;
		f=c*9.0/5.0+32;
		printf("%3d %3d %3d\n",c,k,f);
	}
}
