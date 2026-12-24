#include <iostream>
#include <vector>

std::vector<int> solve(std::vector<int> balls) {
    std::vector<int> moves;
    moves.reserve(4000000);
    std::vector<int> stack;
    std::vector<bool> inStack(balls.size() + 1);
    for (int ball : balls) {
        if (!inStack[ball]) {
            stack.push_back(ball);
            inStack[ball] = true;
        } else {
            int i = stack.size() - 1;
            while (stack[i] != ball) {
                moves.push_back(i + 1);
                i--;
            }
            stack.erase(stack.begin() + i);
            inStack[ball] = false;
        }
    }
    return moves;
}

int main() {
    std::ios::sync_with_stdio(false);
    int z, n;
    std::cin >> z;
    while (z--) {
        std::cin >> n;
        std::vector<int> balls(2 * n);
        for (int& ball : balls) std::cin >> ball;
        std::vector<int> moves = solve(balls);
        std::cout << moves.size() << '\n';
        for (int move : moves) std::cout << move << ' ';
        std::cout << '\n';
    }
}
