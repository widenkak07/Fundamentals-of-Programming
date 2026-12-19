#include <assert.h>

int column_width(int longest, int requested);
int left_padding(int length, int width, char align);

int main()
{
    assert(column_width(8, 10) == 10);
    assert(column_width(10, 6) == 11);
    assert(column_width(7, 3) == 8);
    assert(column_width(5, 6) == 6);
    assert(left_padding(4, 10, 'l') == 0);
    assert(left_padding(1, 6, 'r') == 5);
    assert(left_padding(4, 6, 'c') == 1);
    assert(left_padding(1, 6, 'c') == 2);
    return 0;
}
