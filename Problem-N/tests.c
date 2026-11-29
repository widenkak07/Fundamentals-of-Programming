#include <assert.h>
#include <stdio.h>

extern int a, b;
int nwd();

int main() {
    a = 12, b = 18;
    assert(nwd() == 6);
    a = 18, b = 12;
    assert(nwd() == 6);
    a = 7, b = 13;
    assert(nwd() == 1);
    a = 64, b = 48;
    assert(nwd() == 16);
    a = 0, b = 5;
    assert(nwd() == 5);
    a = 5, b = 0;
    assert(nwd() == 5);
    a = 0, b = 0;
    assert(nwd() == 0);
    printf("All tests PASSED!\n");
    return 0;
}