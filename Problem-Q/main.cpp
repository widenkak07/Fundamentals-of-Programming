#include <iostream>
int board[42][42];
bool visited[42][42];
int rows, cols, endRow, endCol, length;

bool canEnter(int row, int col, bool ropeUsed);

int main() {
    std::cout << "Hello, World!" << std::endl;
    return 0;
}

bool canEnter(int row, int col, bool ropeUsed) {
    if (row>rows ||  col >cols ||row<1 || col<1) {
        return false;
    }
    if (board[row][col] == 1) {
        return false;
    }

    if (board[row][col] == 2 && ropeUsed) {
        return false;
    }
    if (visited[row][col]) {
        return false;
    }
    return true;
}
