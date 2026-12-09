#include <stdio.h>

int main() {
    int m, n;
    scanf("%d %d", &m, &n);

    int matrix[m][n];
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &matrix[i][j]);
        }
    }

    int flag = 0;

    for (int i = 1; i < m - 1; i++) {
        for (int j = 1; j < n - 1; j++) {
            if (
                matrix[i][j] > matrix[i - 1][j] &&
                matrix[i][j] > matrix[i + 1][j] &&
                matrix[i][j] > matrix[i][j - 1] &&
                matrix[i][j] > matrix[i][j + 1]
            ) {
                flag = 1;
                printf("%d %d %d\n", matrix[i][j], i + 1, j + 1);
            }
        }
    }

    if (!flag) {
        printf("None %d %d\n", m, n);
    }
}