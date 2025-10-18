#include <stdio.h>
int main(){
	int a=getchar();
	int n=0;
	int m=0;
	int w=0;
	while (a!=EOF){
		if (a=='\n') {
			m++;
		}
		if ((a=='\n') || (a==" ") || (a=="	")) {
			a=getchar();
			if ((a!='\n') || (a!=" ") || (a!="	")) {w++;}
		}
		else a=getchar();
		//printf("Ваш символ: %c (%d)\n",a,a);
		n++;
	}
	printf("%d %d %d\n",m,w,n);
	return 0;
}

