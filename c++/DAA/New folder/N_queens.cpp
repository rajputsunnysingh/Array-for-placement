#include <iostream>
#include <vector>

using namespace std;

bool isSafe(int row, int col, const vector<vector<int>>& board, int N) {
    
    for (int i = 0; i < row; i++) {
        if (board[i][col] == 1) {
            return false;
        }
    }

   
    for (int i = row - 1, j = col - 1; i >= 0 && j >= 0; i--, j--) {
        if (board[i][j] == 1) {
            return false;
        }
    }

    
    for (int i = row - 1, j = col + 1; i >= 0 && j < N; i--, j++) {
        if (board[i][j] == 1) {
            return false;
        }
    }

    return true; 
}


bool solveNQueenProblem(vector<vector<int>>& board, int row, int N) {
    
    if (row == N) {
        return true;
    }

    for (int col = 0; col < N; col++) {
        if (isSafe(row, col, board, N)) {
            board[row][col] = 1; // Place a queen

            
            if (solveNQueenProblem(board, row + 1, N)) {
                return true;
            }

            board[row][col] = 0;
        }
    }

    return false; 
}

void solveNQueen(int N) {
    vector<vector<int>> board(N, vector<int>(N, 0));

    if (solveNQueenProblem(board, 0, N)) {
        cout << "N-Queen solution for " << N << " queens:" << endl;
        for (const auto& row : board) {
            for (int cell : row) {
                cout << (cell ? "Q " : ". ");
            }
            cout << endl;
        }
    } else {
        cout << "No solution exists for " << N << " queens." << endl;
    }
}

int main() {
    int N = 8; // Example with 8 queens

    solveNQueen(N);

    return 0;
}