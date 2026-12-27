#include <iostream>
#include <vector>
using namespace std;

int n = 4;

bool isSafe(vector<vector<int>>& board, int row, int col) {

    for (int i = 0; i < row; i++)
        if (board[i][col])
            return false;

    for (int i = row - 1, j = col - 1;
         i >= 0 && j >= 0; i--, j--)
        if (board[i][j])
            return false;

    for (int i = row - 1, j = col + 1;
         i >= 0 && j < n; i--, j++)
        if (board[i][j])
            return false;

    return true;
}

bool solve(vector<vector<int>>& board, int row) {

    if (row == n)
        return true;

    for (int col = 0; col < n; col++) {

        if (isSafe(board, row, col)) {

            board[row][col] = 1;

            if (solve(board, row + 1))
                return true;

            board[row][col] = 0;
        }
    }

    return false;
}

int main() {

    vector<vector<int>> board(n, vector<int>(n, 0));

    if (solve(board, 0)) {

        cout << "N-Queens Solution:\n";

        for (auto row : board) {
            for (int x : row)
                cout << (x ? "Q " : ". ");
            cout << endl;
        }
    }
    else {
        cout << "No solution exists";
    }

    return 0;
}
