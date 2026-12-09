#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);

    int matrix[n][n];
    for (int lin = 0; lin < n; lin++) {
        for (int col = 0; col < n; col++) {
            scanf("%d", &matrix[lin][col]);
        }
    }

    for (int lin = 0; lin < n; lin++) {
        for (int col = 0; col < n; col++) {
            // printf("lin = %d, col = %d\n", lin, col);

            int elem = matrix[lin][col];

            int flag = 1;

            for (int i = 0; i < n; i++) {
                // printf("elem = %d, matrix[i][col] = %d\n", elem, matrix[i][col]);
                if (elem < matrix[lin][i]) {
                    flag = 0;
                    break;
                }
            }

            if (!flag) {
                continue;
            }

            for (int i = 0; i < n; i++) {
                // printf("elem = %d, matrix[lin][i] = %d\n", elem, matrix[lin][i]);
                if (elem > matrix[i][col]) {
                    flag = 0;
                    break;
                }
            }

            if (!flag) {
                continue;
            }

            printf("%d %d\n", lin, col);
            return 0;
        }
    }

    printf("NONE\n");
}