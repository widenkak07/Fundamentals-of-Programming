#include <iostream>
int gcd(int a, int b, int &x, int &y);
int ans;
int main() {
    int z,a,b;
    std::cin >> z;
    while (z--){
        int z, a, b, x, y;
        std::cin >> z;
        int d = gcd(a, b, x, y);
        while (z--) {
            std::cin >> a >> b;

            std::cout << d << ' ' << x << ' ' << y << '\n';
            if (d == 1) {
                std::cout << "YES " << (x % b + b) % b << '\n';
            } else {
                std::cout << "NO\n";
            }
        }
        return 0;
    }
}
int gcd(int a, int b, int &x, int &y){
    if (b == 0) {
        x = 1;
        y = 0;
        return a;
    }
    int x1, y1;
    int d = gcd(b, a % b, x1, y1);
    x = y1;
    y = x1 - (a / b) * y1;
    return d;
}
