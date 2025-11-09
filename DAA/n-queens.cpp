#include <iostream>
#include <vector>
using namespace std;

#define N 8 

bool isSafe(vector<vector<int>> &board, int row, int col, int n) {
    // Check column
    for (int i = 0; i < row; i++)
        if (board[i][col]) return false;

    // Check upper-left diagonal
    for (int i = row - 1, j = col - 1; i >= 0 && j >= 0; i--, j--)
        if (board[i][j]) return false;

    // Check upper-right diagonal
    for (int i = row - 1, j = col + 1; i >= 0 && j < n; i--, j++)
        if (board[i][j]) return false;

    return true;
}

bool solveNQueens(vector<vector<int>> &board, int row, int n) {
    if (row == n) return true; 

    for (int col = 0; col < n; col++) {
        if (isSafe(board, row, col, n)) {
            board[row][col] = 1;
            if (solveNQueens(board, row + 1, n))
                return true;
            board[row][col] = 0; 
        }
    }
    return false;
}

int main() {
    int n;
    cout << "Enter size of board (N): ";
    cin >> n;

    vector<vector<int>> board(n, vector<int>(n, 0));

    int firstRow, firstCol;
    cout << "Enter position of first queen (row col): ";
    cin >> firstRow >> firstCol;
    board[firstRow][firstCol] = 1;

    if (solveNQueens(board, firstRow + 1, n)) {
        cout << "\nFinal N-Queens arrangement:\n";
        for (auto &row : board) {
            for (int val : row)
                cout << (val ? "Q " : ". ");
            cout << endl;
        }
    } else {
        cout << "No solution exists!\n";
    }
    return 0;
}
