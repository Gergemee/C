#include <stdio.h>
#include <stdlib.h>
#include "5-read.h"

int main() {
	char** strings = read_all_lines();
	for (int i = 0; strings[i] != NULL; i++) {
		printf("%d: %s\n", i, strings[i]);
	}
	for (int i = 0; strings[i] != NULL; i++) { 
                free(strings[i]);
        }
	free(strings);
	return 0;
}
