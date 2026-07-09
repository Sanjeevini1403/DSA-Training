#include <iostream>
#include <vector>
#include <string>

using namespace std;

class Solution {
    bool isSafe(int row, int col, vector<string>& board, int n) {
        for (int i = 0; i < row; i++) {
            if (board[i][col] == 'Q') return false;
        }
        for (int i = row - 1, j = col - 1; i >= 0 && j >= 0; i--, j--) {
            if (board[i][j] == 'Q') return false;
        }
        for (int i = row - 1, j = col + 1; i >= 0 && j < n; i--, j++) {
            if (board[i][j] == 'Q') return false;
        }
        return true;
    }

    void solve(int row, vector<string>& board, vector<vector<string>>& finalOutput, int n) {
        if (row == n) {
            finalOutput.push_back(board);
            return;
        }
        for (int col = 0; col < n; col++) {
            if (isSafe(row, col, board, n)) {
                board[row][col] = 'Q';
                solve(row + 1, board, finalOutput, n);
                board[row][col] = '.'; 
            }
        }
    }

public:
    vector<vector<string>> solveNQueens(int n) {
        vector<vector<string>> finalOutput;
        vector<string> board(n, string(n, '.'));
        solve(0, board, finalOutput, n);
        return finalOutput;
    }
};

int main() {
    Solution sol;
    int n = 4; 
    vector<vector<string>> result = sol.solveNQueens(n);

    cout << "Total solutions for n=" << n << ": " << result.size() << endl;
    for (const auto& board : result) {
        for (const string& row : board) {
            cout << row << endl;
        }
        cout << endl;
    }
    return 0;
}