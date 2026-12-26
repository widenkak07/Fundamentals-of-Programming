#include <iostream>
class point {
    int x,y;
public:
    point();
    point(int x,int y);
    int getX();
    int getY();
    void print();

};

int point::getX() {
    return x;
}
int point::getY() {
    return y;
}

void point::print() {
    std::cout<<x<<" "<<y<<std::endl;
}
point::point(int x, int y) : x(x), y(y) {}
point::point() : x(0), y(0) {}