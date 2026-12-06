#include <cassert>

long long gcd(long long a, long long b, long long &x, long long &y);

void test_gcd() {
    long long x, y;
    assert(gcd(7, 7, x, y) == 7);
    assert(7 * x + 7 * y == 7);
    assert(gcd(48, 18, x, y) == 6);
    assert(48 * x + 18 * y == 6);
    assert(gcd(18, 48, x, y) == 6);
    assert(18 * x + 48 * y == 6);
    assert(gcd(8, 12, x, y) == 4);
    assert(8 * x + 12 * y == 4);
    assert(gcd(17, 5, x, y) == 1);
    assert(17 * x + 5 * y == 1);
    assert(gcd(1, 100, x, y) == 1);
    assert(1 * x + 100 * y == 1);
    assert(gcd(64, 16, x, y) == 16);
    assert(64 * x + 16 * y == 16);
    assert(gcd(1000000000, 2, x, y) == 2);
    assert(1000000000 * x + 2 * y == 2);
}

int main() {
    test_gcd();
}