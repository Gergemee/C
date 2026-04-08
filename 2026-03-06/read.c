#include <stdio.h>
int read(char str[], int size) {
    int ch;
    int index = 0;
    while ( (ch = getchar()) != EOF ) {
        if (ch == '\n') {
            break;
        }
        str[index] = ch;
        index++;
        if (index == size - 1) {
            break;
        }
    }
    str[index] = 0;
    if ((ch == EOF) && (index == 0)) {
        return EOF;
    }
    return index;
}
int search_substring(char substr[], char str[]) {
    for (int idx1 = 0, idx2 = 0; str[idx1] != 0; idx1++) {
        if (str[idx1] == substr[idx2]) {
            idx2++;
            if (substr[idx2] == 0) {
                return idx1 - idx2 + 1;
            }
        } else {
            idx2 = 0;
        }
    }
    return -1;
}
