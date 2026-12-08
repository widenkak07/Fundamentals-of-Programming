
#include <iostream>

using namespace std;

int ans_r[33];
int ans_c[33];

int n, m, s;
unsigned int full;

bool backtrack(int row, int placed,
               unsigned int cols,
               unsigned int diag1,
               unsigned int diag2) {

    if (placed == s)
        return true;

    if (row > n)
        return false;

    if (placed + (n - row + 1) < s)
        return false;

    unsigned int available = full & ~(cols | diag1 | diag2);

    while (available) {

        unsigned int bit = available & -available;

        available ^= bit;

        int col = __builtin_ctz(bit) + 1;

        ans_r[placed + 1] = row;
        ans_c[placed + 1] = col;

        if (backtrack(
            row + 1,
            placed + 1,
            cols | bit,
            ((diag1 | bit) << 1) & full,
            (diag2 | bit) >> 1
        )) {
            return true;
        }
    }

    return backtrack(
        row + 1,
        placed,
        cols,
        (diag1 << 1) & full,
        diag2 >> 1
    );
}

bool solve(int rows, int cols, int ships) {

    n = rows;
    m = cols;
    s = ships;

    if (s > n || s > m)
        return false;

    full = (m == 32)
        ? ~0u
        : ((1u << m) - 1);

    return backtrack(1, 0, 0, 0, 0);
}

int main() {

    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int z;
    cin >> z;

    while (z--) {

        int rows, cols, ships;
        cin >> rows >> cols >> ships;

        if (!solve(rows, cols, ships)) {
            cout << "NO\n";
        }
        else {
            cout << "YES\n";

            for (int i = 1; i <= s; i++) {
                cout << ans_r[i] << " " << ans_c[i] << "\n";
            }
        }
    }

    return 0;
}
