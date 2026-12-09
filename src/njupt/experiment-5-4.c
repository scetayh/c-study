#include <stdio.h>

int main() {
    int n = getchar() - '0';
    getchar();  // '\n'

    int len = n * 2;

    int board[len][len];

    for (int lin = 0; lin < len; lin++) {
        for (int col = 0; col < len; col++) {
            board[lin][col] = getchar();
            getchar();  // ' ' or '\n'
        }
    }

    int k = 0;

    int ch;
    while ((ch = getchar()) != '\n') {
        k *= 10;
        k += ch - '0';
    }

    int matched = 0;
    int dismatched = 0;

    for (int i = 0; i < k; i++) {
        int coords[4];

        for (int j = 0; j < 4; j++) {
            coords[j] = getchar() - '1';
            getchar();  // ' ' or '\n'
        }

        if (
            board[coords[0]][coords[1]] != -2 &&
            board[coords[2]][coords[3]] != -2 &&    // !
            board[coords[0]][coords[1]] == board[coords[2]][coords[3]]
        ) {
            matched++;

            if (matched == len * len / 2) {
                puts("Congratulations!");
                return 0;
            }

            board[coords[0]][coords[1]] = board[coords[2]][coords[3]] = -2;
            
            for (int lin = 0; lin < len; lin++) {
                for (int col = 0; col < len; col++) {
                    putchar(board[lin][col] == -2 ? '*' : board[lin][col]);
                    putchar(col == len - 1 ? '\n' : ' ');
                }
            }
        } else {
            dismatched++;
            puts("Uh-oh");

            if (dismatched >= 3) {
                puts("Game Over");
                return 0;
            }
        }
    }
}