#include <cassert>

int nwd(int x, int y, int i);

void test_nwd() {
    assert(nwd(7, 7, 0) == 7);
    assert(nwd(48, 18, 0) == 6);
    assert(nwd(18, 48, 0) == 6);
    assert(nwd(8, 12, 0) == 4);
    assert(nwd(17, 5, 0) == 1);
    assert(nwd(1, 100, 0) == 1);
    assert(nwd(64, 16, 0) == 16);
    assert(nwd(1000000000, 2, 0) == 2);
}

int main() {
    test_nwd();
}