#include <stdbool.h>

bool isSafe(char** board, int row, int col, char num) {
    for (int i = 0; i < 9; i++) {

        // Check row
        if (board[row][i] == num)
            return false;

        // Check column
        if (board[i][col] == num)
            return false;

        // Check 3x3 sub-box
        if (board[3 * (row / 3) + i / 3]
                 [3 * (col / 3) + i % 3] == num)
            return false;
    }

    return true;
}

bool solve(char** board) {
    for (int row = 0; row < 9; row++) {
        for (int col = 0; col < 9; col++) {

            if (board[row][col] == '.') {

                for (char num = '1'; num <= '9'; num++) {

                    if (isSafe(board, row, col, num)) {
                        board[row][col] = num;

                        if (solve(board))
                            return true;

                        // Backtracking
                        board[row][col] = '.';
                    }
                }

                return false;
            }
        }
    }

    return true;
}

void solveSudoku(char** board, int boardSize,
                 int* boardColSize) {
    solve(board);
}