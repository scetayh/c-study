#include <stdio.h>

int main() {
    int hash[256] = {0};
    int flag = 0;
    
    int ch;
    while ((ch = getchar()) != EOF && ch != '\n') {
        if (ch >= 'A' && ch <= 'Z' && hash[ch] == 0) {
            flag = 1;
            hash[ch] = 1;
            putchar(ch);
        }
    }

    if (flag) {
        putchar('\n');
    } else {
        puts("Not Found");
    }
}