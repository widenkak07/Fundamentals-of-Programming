#include <assert.h>

int position(int a);

int main() {
    assert(position(1) == 1);
    assert(position(2) == 2);
    assert(position(3) == 5);
    assert(position(5) == 10);
    assert(position(11) == 20);
    assert(position(15) == 11);
    assert(position(127) == 236);
    assert(position(332) == 312);
    assert(position(299993) == 584898);
    assert(position(300000) == 292101);
}
