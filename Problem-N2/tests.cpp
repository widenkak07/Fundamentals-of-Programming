#include <cassert>

int gcd(int x, int y, int i);

void test_gcd() {
    assert(gcd(7, 7, 0) == 7);
    assert(gcd(48, 18, 0) == 6);
    assert(gcd(18, 48, 0) == 6);
    assert(gcd(8, 12, 0) == 4);
    assert(gcd(17, 5, 0) == 1);
    assert(gcd(1, 100, 0) == 1);
    assert(gcd(64, 16, 0) == 16);
    assert(gcd(1000000000, 2, 0) == 2);
}

int main() {
    test_gcd();
}
