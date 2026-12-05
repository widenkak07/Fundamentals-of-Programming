#include <assert.h>
#include <stdio.h>

extern int a, b;
int gcd();

int main() {
    a = 12, b = 18;
    assert(gcd() == 6);
    a = 18, b = 12;
    assert(gcd() == 6);
    a = 7, b = 13;
    assert(gcd() == 1);
    a = 64, b = 48;
    assert(gcd() == 16);
    a = 0, b = 5;
    assert(gcd() == 5);
    a = 5, b = 0;
    assert(gcd() == 5);
    a = 0, b = 0;
    assert(gcd() == 0);
    printf("All tests PASSED!\n");
    return 0;
}