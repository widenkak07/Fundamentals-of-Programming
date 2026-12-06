#include <iostream>
int gcd(int x,int y);
int ans;
int main() {
    int z,a,b;
    std::cin >> z;
    while (z--){
        std::cin >> a >> b;
        ans = gcd(a, b);
        std::cout << ans << std::endl;
        if (ans==1) {
            std::cout<<"YES"<<std::endl;
        }else {
            std::cout<<"NO"<<std::endl;
        }
    }
    return 0;
}
int gcd(int x, int y) {

    return gcd(y, x % y);
}
