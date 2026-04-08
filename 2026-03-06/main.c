#include <stdio.h>
#include <string.h>
#include "read.h"
enum {
    STR_SIZE = 128
};

void print_help() {
	printf("Usage: %s [options] <query>\n", program_name);
        printf("\nOptions:\n");
        printf("    --help        Print this message.\n");
}

int main(int argc, char* argv[]) {
    if (argc != 2) {
	print_help(argv[0]);
	return(1);
    }
    if (strcmp(argv[1], "--help") == 0) {
        print_help( argv[0] );
        return 0;
    }
    char s1[STR_SIZE];
    char* s2 = argv[1];
    int size;
    int result;
    while ((size = read(s1, STR_SIZE)) != EOF) {
        result = search_substring(s2, s1);
        if (result >= 0) {
            printf("%s\n", s1);
        }
    }
    return 0;
}

