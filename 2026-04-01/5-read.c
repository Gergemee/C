#include <stdlib.h>
#include <stdio.h>

char* read_line () {
	const int STEP = 10;
	int size = STEP;
	char* result = (char*) malloc(size * sizeof(char));
	int index = 0;
	int ch;
	while ((ch = getchar()) != EOF) {
		if (ch == '\n') {
			break;
		}
		if (index == size-1) {
			size = size + STEP;
			result = (char*) realloc(result, size * sizeof(char));
		}
		result[index] = ch;
		index++;
	}
	result[index] = '\0';
	if ((index == 0) && (ch == EOF)) {
		return 0;
	}
	return result;
}

char** read_all_lines () {
	const int STEP = 10;
        int size = STEP;
        char** result = (char**) malloc(size * sizeof(char*));
        int index = 0;
        char* str;
        while ( (str = read_line()) != NULL) {
                if (index == (size-1)) { 
                        size = size + STEP;
                        result = (char**) realloc(result, size * sizeof(char*));
                }
                result[index] = str;
                index++;
        }
        result[index] = NULL;
        return result;
}

void sort (char** strings) {
	int finish = 0;
	
}
