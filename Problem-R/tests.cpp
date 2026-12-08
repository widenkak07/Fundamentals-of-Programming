#include <cassert>
#include <iostream>

extern int ans_r[];
extern int ans_c[];
bool solve(int rows, int cols, int ships);

int main() {
    assert(solve(1, 1, 1) == true);
    assert(solve(1, 32, 2) == false);
    assert(solve(2, 2, 2) == false);
    assert(solve(3, 3, 3) == false);
    assert(solve(4, 4, 5) == false);
    assert(solve(8, 8, 8) == true);
    assert(solve(8, 8, 7) == true);
    assert(ans_r[4] == 4 && ans_c[4] == 7);

    assert(solve(3, 3, 2) == true);
    assert(ans_r[1] == 1 && ans_c[1] == 1);
    assert(ans_r[2] == 2 && ans_c[2] == 3);

    assert(solve(4, 3, 3) == true);
    assert(ans_r[1] == 1 && ans_c[1] == 1);
    assert(ans_r[2] == 2 && ans_c[2] == 3);
    assert(ans_r[3] == 4 && ans_c[3] == 2);

    assert(solve(4, 5, 4) == true);
    assert(ans_r[1] == 1 && ans_c[1] == 1);
    assert(ans_r[2] == 2 && ans_c[2] == 3);
    assert(ans_r[3] == 3 && ans_c[3] == 5);
    assert(ans_r[4] == 4 && ans_c[4] == 2);

    std::cout << "OK\n";
    return 0;
}
