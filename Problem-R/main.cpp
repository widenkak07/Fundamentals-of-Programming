#include <cstdlib>
#include <iostream>

using namespace std;

int n, m, s;
int ans_r[33];
int ans_c[33];

bool can_place(int placed, int r, int c) {
    for (int i = 1; i <= placed; i++) {
        if (c == ans_c[i] || abs(r - ans_r[i]) == abs(c - ans_c[i])) {
            return false;
        }
    }
    return true;
}

bool backtrack(int placed, int first_row) {
    if (placed == s) {
        return true;
    }
    for (int r = first_row; r <= n - (s - placed) + 1; r++) {
        for (int c = 1; c <= m; c++) {
            if (can_place(placed, r, c)) {
                ans_r[placed + 1] = r;
                ans_c[placed + 1] = c;
                if (backtrack(placed + 1, r + 1)) {
                    return true;
                }
            }
        }
    }
    return false;
}

bool solve(int rows, int cols, int ships) {
    m = cols;
    s = ships;
    if (s > rows || s > cols) {
        return false;
    }
    for (n = s; n <= rows; n++) {
        if (backtrack(0, 1)) {
            return true;
        }
    }
    return false;
}

int main() {

    int z, rows, cols, ships;
    if (!(cin >> z)) {
        return 0;
    }

    for (int tc = 0; tc < z; ++tc) {
        cin >> rows >> cols >> ships;
        if (!solve(rows, cols, ships)) {
            cout << "NO\n";
        } else {
            cout << "YES\n";
            for (int i = 1; i <= s; ++i) {
                cout << ans_r[i] << ' ' << ans_c[i] << '\n';
            }
        }
    }

    return 0;
}
