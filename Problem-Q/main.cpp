#include <iostream>
//0 zwykle
//1 wzgórze
//2 przepaść
int board[42][42];
bool visited[42][42];
int pathRow[1600];
int pathCol[1600];
int rows, cols, endRow, endCol, length;

bool canEnter(int row, int col, bool ropeUsed);
bool findPath(int row, int col, int dir, bool ropeUsed)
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
bool findPath(int row, int col, int dir, bool ropeUsed) {
    if (board[row][col] == 2) {
        ropeUsed = true;
    }
    visited[row][col] = true;
    pathRow[length] = row;
    pathCol[length] = col;
    length++;
    if (row==endRow && col==endCol) {
        return true;
    }
    return false;
}