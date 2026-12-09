#include <stdio.h>
#include <float.h>
#include <string.h>

int main() {
    int n;
    scanf("%d", &n);
    getchar();

    struct Book_Info {
        double price;
        char name[30 + 1];
    } max, min;

    max.price = 0;
    min.price = DBL_MAX;

    for (int i = 0; i < n; i++) {
        double price;
        char name[30 + 1];
        int idx = 0;

        int ch;
        while ((ch = getchar()) != EOF && ch != '\n') {
            name[idx++] = (char)ch;
        }
        name[idx] = '\0';

        scanf("%lf", &price);
        getchar();

        if (price > max.price) {
            max.price = price;
            strcpy(max.name, name);
        }

        if (price < min.price) {
            min.price = price;
            strcpy(min.name, name);
        }
    }

    printf("%.2lf, %s\n%.2f, %s\n", max.price, max.name, min.price, min.name);
}