#include <stdio.h>
#include <math.h>

int main() {
    int t;
    scanf("%d", &t);

    for (int i = 0; i < t; i++) {
        int h, w, a, b;
        scanf("%d %d %d %d", &h, &w, &a, &b);
        
        puts(sqrt(h * h + w * w) >= (a < b ? a : b) ? "YES" : "NO");
    }
}