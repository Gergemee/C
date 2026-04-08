#include <stdio.h>
#include <stdlib.h>

int main() {
<<<<<<< HEAD
	int f=80; //высота ёлки
=======
	int f=21; //высота ёлки
>>>>>>> e52d884 (11-03-2026)
	for (int a=0;a<f; a++){
		int rd=rand()%f*2-3,rd1=rand()%f*2-3, rd2=rand()%f*2-3;
		int s=1,sn=-1;
		for(int c=f; c>=a; c--){
			printf(" ");
			if ((sn==rd)||(sn==rd2)||(sn==rd1)){
				printf(".");
			}
			sn++;
		}
		for (int b=0; b<=a; b++){
			printf("* ");
			if((s==rd)||(s==rd1)||(s==rd2)){
				printf("o");
			}
			s++;
		}
		int sn1=-1;
		for (int c=f;c>=a;c--){
			printf(" ");
			if ((sn1==rd)||(sn1==rd)||(sn1==rd2)){
				printf(".");
			}
			sn1++;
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
// земля
	for (int g=0;g<=2; g++) {
		for (int gg=0; gg<f-2; gg++){
			printf("@@@");
		}
		printf("\n");
	}
	printf("\n");
	return 0;
}
