#include <cassert>

int gcd(int x, int y);

void test_gcd() {
    assert(gcd(7, 7) == 7);
    assert(gcd(48, 18) == 6);
    assert(gcd(18, 48) == 6);
    assert(gcd(8, 12) == 4);
    assert(gcd(17, 5) == 1);
    assert(gcd(1, 100) == 1);
    assert(gcd(64, 16) == 16);
    assert(gcd(1000000000, 2) == 2);
}

int main() {
    test_gcd();
}


