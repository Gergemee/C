#include <stdio.h>
#include <string.h>
#include "read.h"

enum {
    STR_SIZE = 128
};

void print_help(char program_name[]) {
    printf("Usage: %s [options] <query>\n", program_name);
    printf("\nOptions:\n");
    printf("    -v            Invert match.\n");
    printf("    -c            Print only count of matching lines.\n");
    printf("    --help        Print this message.\n");
}

int main(int argc, char* argv[]) {
    if (argc < 2) {
        print_help(argv[0]);
        return 1;
    }
    if (strcmp(argv[1], "--help") == 0) {
        print_help(argv[0]);
        return 0;
    }
    int inverse = 0;
    int count_only = 0;
    char* s2 = NULL;
    int arg_idx = 1;
    for (int i = 1; i < argc; i++) {
        if (strcmp(argv[i], "-v") == 0) inverse = 1;
        else if (strcmp(argv[i], "-c") == 0) count_only = 1;
        else s2 = argv[i];
    }
    char s1[STR_SIZE];
    int size;
    int result;
    int match_count = 0;
    int s2_len = strlen(s2);
    while ((size = read(s1, STR_SIZE)) != EOF) {
        result = search_substring(s2, s1);
        int is_match = (inverse == 0) ? (result >= 0) : (result < 0);
        if (is_match) {
            match_count++;
            if (!count_only) {
                if (inverse == 0) {
                    printf("%.*s\033[0;31m%.*s\033[0m%s \n", result, s1, s2_len,
					s1 + result, s1 + result + s2_len);
                } else {
                    printf("%s\n", s1);
                }
            }
        }
    }
    if (count_only) {
        printf("%d\n", match_count);
    }
    return 0;
}
