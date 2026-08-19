#include <iostream>
using namespace std;

const int N = 9;

void printGrid(int grid[N][N]) {
    for (int r = 0; r < N; ++r) {
        for (int c = 0; c < N; ++c)
            cout << grid[r][c] << ' ';
        cout << '\n';
    }
}

bool isSafe(int grid[N][N], int row, int col, int num) {
    for (int x = 0; x < N; ++x)
        if (grid[row][x] == num || grid[x][col] == num)
            return false;

    int startRow = row - row % 3;
    int startCol = col - col % 3;

    for (int r = 0; r < 3; ++r)
        for (int c = 0; c < 3; ++c)
            if (grid[startRow + r][startCol + c] == num)
                return false;

    return true;
}

bool solve(int grid[N][N]) {
    for (int row = 0; row < N; ++row) {
        for (int col = 0; col < N; ++col) {
            if (grid[row][col] == 0) {
                for (int num = 1; num <= 9; ++num) {
                    if (isSafe(grid, row, col, num)) {
                        grid[row][col] = num;
                        if (solve(grid)) return true;
                        grid[row][col] = 0;
                    }
                }
                return false;
            }
        }
    }
    return true;
}

int main() {
    int grid[N][N] = {
        {5,3,0,0,7,0,0,0,0},
        {6,0,0,1,9,5,0,0,0},
        {0,9,8,0,0,0,0,6,0},
        {8,0,0,0,6,0,0,0,3},
        {4,0,0,8,0,3,0,0,1},
        {7,0,0,0,2,0,0,0,6},
        {0,6,0,0,0,0,2,8,0},
        {0,0,0,4,1,9,0,0,5},
        {0,0,0,0,8,0,0,7,9}
    };

    cout << "=== Sudoku Solver ===\n\nInitial grid:\n";
    printGrid(grid);

    if (solve(grid)) {
        cout << "\nSolved grid:\n";
        printGrid(grid);
    } else {
        cout << "\nNo solution exists.\n";
    }
    return 0;
}
