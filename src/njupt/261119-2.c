#include <stdio.h>

int digit(int num) {
    int result = 0;
    for (; num; result++) {
        num /= 10;
    }
    return result;
}

int main() {
    int m, n;
    scanf("%d %d", &m, &n);

    int matrix[m][n];

    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            matrix[i][j] = i * n + j + 1; 
        }
    }

    int tmp;
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < i; j++) {
            tmp = matrix[i][j];
            matrix[i][j] = matrix[j][i];
            matrix[j][i] = tmp;
        }
    }

    int wid = digit(m + n - 2);
    for (int i = 0; i < m; i++) {
        int flag = 0;
        for (int j = 0; j < n; j++) {
            if (flag) {
                putchar(' ');
            } else {
                flag = 1;
            }
            printf("%*d", wid, matrix[i][j]);
        }
        putchar('\n');
    }
}