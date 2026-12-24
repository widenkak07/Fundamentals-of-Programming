#include <assert.h>
#include <vector>

std::vector<int> solve(std::vector<int> balls);

int main() {
    assert(solve({1, 1}) == std::vector<int>());
    assert(solve({1, 2, 1, 2}) == std::vector<int>({2}));
    assert(solve({1, 2, 3, 1, 2, 3}) == std::vector<int>({3, 2, 2}));
    assert(solve({5, 2, 3, 1, 4, 1, 4, 3, 5, 2}) == std::vector<int>({5, 2}));
    assert(solve({1, 2, 1, 2, 3, 4, 5, 3, 4, 5, 6, 7, 8, 9, 6, 7, 8, 9}) == std::vector<int>({2, 3, 2, 2, 4, 3, 2, 3, 2, 2}));
}
