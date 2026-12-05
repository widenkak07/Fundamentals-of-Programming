#include <iostream>
int gcd(int x,int y);

int main() {
    int z,a,b;
    std::cin >> z;
    while (z--){
        std::cin >> a >> b;
        std::cout << gcd(a,b) << std::endl;

    }
    return 0;
}
int gcd(int x, int y) {

    return gcd(y, x % y);
}
