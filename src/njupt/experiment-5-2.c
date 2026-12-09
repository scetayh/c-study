#include <stdio.h>

int fact(int n) {
    int result = 1;
    for (int i = 1; i <= n; i++) {
        result *= i;
    }
    return result;
}

int comb(int n, int k) {
    return fact(n) / (fact(k) * fact(n - k));
}

int main() {
    int n;
    scanf("%d", &n);

    for (int lin = 0; lin < n; lin++) {
        for (int i = 0; i < n - (lin + 1); i++) {
            putchar(' ');
        }

        for (int i = 0; i < lin + 1; i++) {
            printf("%4d", comb(lin, i));
        }

        putchar('\n');
    }
}