#include <cassert>

extern int board[42][42];
extern bool visited[42][42];
extern int rows, cols, endRow, endCol;
extern int length;

bool canEnter(int row, int col, bool ropeUsed);
bool findPath(int row, int col, int dir, bool ropeUsed);

void loadBoard(int n, int m, const int cells[]) {
    rows = n;
    cols = m;
    length = 0;
    for (int row = 1; row <= rows; row++) {
        for (int col = 1; col <= cols; col++) {
            board[row][col] = cells[(row - 1) * cols + col - 1];
            visited[row][col] = false;
        }
    }
}

bool solve(int startRow, int startCol, int targetRow, int targetCol) {
    endRow = targetRow;
    endCol = targetCol;
    return findPath(startRow, startCol, -1, false);
}

int main() {
    int first[] = {0,1,0, 2,0,1, 2,0,0};
    int second[] = {0,0,2,0, 0,1,0,0, 2,0,2,2, 0,2,0,0};
    int third[] = {0,0,0,2,0, 0,2,2,2,2, 0,0,0,1,0, 0,2,2,0,0, 0,0,0,2,2, 0,1,0,0,0};
    int fourth[] = {0,1,0,2,0,0,0, 0,2,0,2,0,2,0, 0,0,0,0,1,0,2, 1,0,2,0,2,0,2, 0,0,2,0,0,0,1, 0,0,1,1,0,1,1};

    loadBoard(3, 3, first);
    assert(canEnter(2, 2, false) == true);
    assert(canEnter(1, 2, false) == false);
    assert(canEnter(2, 1, false) == true);
    assert(canEnter(2, 1, true) == false);
    assert(canEnter(0, 1, false) == false);
    assert(canEnter(1, 4, false) == false);
    assert(solve(1, 1, 3, 3) == true);
    assert(length == 5);

    loadBoard(4, 4, second);
    assert(solve(4, 3, 2, 1) == false);
    assert(length == 0);

    loadBoard(6, 5, third);
    assert(solve(6, 5, 1, 3) == true);

    loadBoard(6, 7, fourth);
    assert(solve(2, 1, 2, 7) == true);

    return 0;
}