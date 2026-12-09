#include <stdio.h>

long long fact(int base, int pow) {
    return pow == 1 ? (long long)base : base * fact(base, pow - 1);
}

int main() {
    int base, pow;
    scanf("%d %d", &base, &pow);
    printf("%lld\n", fact(base, pow));
}