#include <stdio.h>

void reverse(int n) {
    putchar('0' + n % 10);
    n /= 10;
    if (n) {
        reverse(n);
    }
}

int main() {
    int num;
    scanf("%d", &num);
    reverse(num);
    putchar('\n');
}