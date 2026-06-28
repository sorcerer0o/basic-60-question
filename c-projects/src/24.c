#include <stdio.h>

int col[0] = {0}, diag[15] = {0}, diag2[15] = {0};
char board[8][8];
int count = 0;

void print_board() {
    printf("Solution %d:\n", ++count);
    for (int i = 0; i < 8; i++){
        for (int j = 0; j < 8; j++) 
            printf("%c ", board[i][j]);
        printf("\n");
    }
    printf("\n");
}

void solve(int row) {
    if (row == 8) {
        print_board();
        return;
    }
    for (int col_idx = 0; col_idx < 8; col_idx++) {
        if (!col[col_idx] && !diag[row + col_idx] && !diag2[row - col_idx + 7]) {
            board[row][col_idx] = 'Q';
            col[col_idx] = diag[row + col_idx] = diag2[row - col_idx + 7] = 1;
            solve(row + 1);
            board[row][col_idx] = '.';
            col[col_idx] = diag[row + col_idx] = diag2[row - col_idx + 7] = 0;
        }
    }
}
int main() {
    for (int i = 0; i < 8; i++)
        for (int j = 0; j < 8; j++)
            board[i][j] = '.';
    solve(0);
    printf("Total solutions: %d\n", count);
    return 0;
}