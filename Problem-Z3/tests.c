#include <assert.h>

void prepare(long long a[], int p);
int digit(long long a[], int p, long long k);

int main() {
    long long a[] = {1, 1, 1};
    prepare(a, 3);
    assert(digit(a, 3, 0) == 0);
    assert(digit(a, 3, 1) == 2);
    assert(digit(a, 3, 2) == -1);
    assert(digit(a, 3, 3) == -1);

    long long b[] = {1, 1, 1, 1};
    prepare(b, 4);
    assert(digit(b, 4, 0) == 0);
    assert(digit(b, 4, 3) == 3);
    assert(digit(b, 4, 4) == -1);

    long long c[] = {2, 3};
    prepare(c, 2);
    assert(digit(c, 2, 1) == 0);
    assert(digit(c, 2, 2) == 1);
    assert(digit(c, 2, 5) == -1);
}
