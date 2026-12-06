#include <iostream>

long long gcd(long long a, long long b, long long &x, long long &y);

int main() {
    long long z, a, b, x, y;
    std::cin >> z;
    while (z--) {
        std::cin >> a >> b;
        long long d = gcd(a, b, x, y);
        std::cout << d << ' ' << x << ' ' << y << '\n';
        if (d == 1) {
            std::cout << "YES " << (x % b + b) % b << '\n';
        } else {
            std::cout << "NO\n";
        }
    }
    return 0;
}

long long gcd(long long a, long long b, long long &x, long long &y) {
    if (b == 0) {
        x = 1;
        y = 0;
        return a;
    }
    long long x1, y1;
    long long d = gcd(b, a % b, x1, y1);
    x = y1;
    y = x1 - (a / b) * y1;
    return d;
}
