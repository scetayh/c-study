#include <stdio.h>

int main() {
    int hash[256] = {0};
    
    int ch;
    while ((ch = getchar()) != EOF && ch != '\n') {
        hash[ch] = 1;
    }

    for (int i = 0; i < 256; i++) {
        if (hash[i]) {
            putchar(i);
        }
    }
    putchar('\n');
}