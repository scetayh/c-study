#include <stdio.h>

int main() {
    char n;
    scanf("%c%*c", &n);
    n -= '0';

    {
        putchar(n + '0');
        putchar('\n');
    }

    char board[n * 2][n * 2];

    for (int lin = 0; lin < n * 2; lin++) {
        for (int col = 0; col < n * 2; col++) {
            scanf("%c%*c", &board[lin][col]);
        }
    }

    {
        for (int lin = 0; lin < n * 2; lin++) {
            for (int col = 0; col < n * 2; col++) {
                putchar(board[lin][col]);
                putchar(col == n * 2 - 1 ? '\n' : ' ');
            }
        }
    }

    int times;
    scanf("%d", &times);

    {
        printf("%d\n", times);
        return 0;
    }

    int matched = 0;
    int mismatched = 0;

    for (int i = 0; i < times; i++) {
        int x1, y1, x2, y2;
        scanf("%d %d %d %d", &x1, &y1, &x2, &y2);
        x1--;
        y1--;
        x2--;
        y2--;

        if (board[x1][y1] == board[x2][y2]) {
            matched++;
            board[x1][y1] = board[x2][y2] = '*';

            if (matched == n) {
                puts("Congratulations!");
                return 0;
            }

            for (int lin = 0; lin < n * 2; lin++) {
                for (int col = 0; col < n * 2; col++) {
                    putchar(board[lin][col]);
                    putchar(col == n * 2 - 1 ? '\n' : ' ');
                }
            }
        } else {
            mismatched++;
            puts("Uh-oh");
            
            if (mismatched == 3) {
                puts("Game Over");
                return 0;
            }
        }
    }
}