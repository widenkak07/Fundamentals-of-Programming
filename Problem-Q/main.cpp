#include <iostream>
//0 zwykle
//1 wzgórze
//2 przepaść
int board[42][42];
bool visited[42][42];
int pathRow[1600];
int pathCol[1600];
int rows, cols, endRow, endCol, length, z, startRow, startCol;
int moveRow[4] = {-1, 1, 0, 0};
int moveCol[4] = {0, 0, -1, 1};

bool canEnter(int row, int col, bool ropeUsed);

bool findPath(int row, int col, int dir, bool ropeUsed);

int main() {
    std::cin >> z;
    while (z--) {
        std::cin >> rows >> cols >> startRow >> startCol >> endRow >> endCol;
        length = 0;
        for (int row = 1; row <= rows; row++) {
            for (int col = 1; col <= cols; col++) {
                std::cin >> board[row][col];
                visited[row][col] = false;
            }
        }
        if (findPath(startRow, startCol, -1, false)) {
            std::cout << "YES " << length << "\n";
            for (int i = 0; i < length; i++) {
                if (i > 0) {
                    std::cout << ", ";
                }
                std::cout << pathRow[i] << " " << pathCol[i];
            }
            std::cout << "\n";
        } else {
            std::cout << "NO\n";
        }
    }
    return 0;
}


bool canEnter(int row, int col, bool ropeUsed) {
    if (row > rows || col > cols || row < 1 || col < 1) {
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
    if (row == endRow && col == endCol) {
        return true;
    }
    if (dir != -1 && canEnter(row + moveRow[dir], col + moveCol[dir], ropeUsed)) {
        if (findPath(row + moveRow[dir], col + moveCol[dir], dir, ropeUsed)) {
            return true;
        }
    } else {
        for (int i = 0; i < 4; i++) {
            if (canEnter(row + moveRow[i], col + moveCol[i], ropeUsed)) {
                if (findPath(row + moveRow[i], col + moveCol[i], i, ropeUsed)) {
                    return true;
                }
            }
        }
    }
    visited[row][col] = false;
    length--;
    return false;
}
