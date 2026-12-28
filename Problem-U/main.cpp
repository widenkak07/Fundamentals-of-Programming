#include <iostream>
#include <string>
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
class stack{
    long long *tab;
    int size,elements;
public:
    stack(): tab(new long long[15]), size(15), elements(0){};
    stack(int n): tab(new long long[n]), size(n), elements(0){};
    bool empty(), full();
    void clear(),push(const long long &x), resize(int n);
    long long top(), pop();
    ~stack() {
        delete[] tab;
    }

};

bool stack::empty() {
    if (elements== 0) return true;
    return false;
}
bool stack::full() {
    if (elements == size) return true;
    return false;
}
void stack::clear() {
    elements=0;
}
void stack::push(const long long &x) {
    if (elements==size) throw std::string("PUSH");
    tab[elements]=x;
    elements++;
}
long long stack::top() {
    if (stack::empty()) throw std::string("TOP");
    return tab[elements-1];
}
long long stack::pop() {
    if (stack::empty()) throw std::string("POP");
    elements--;
    return tab[elements];
}

void stack::resize(int n) {
    if (n<=size) return;
    long long *tabBuffor=new long long[n];
    for (int i=0; i<elements; i++) tabBuffor[i]=tab[i];
    delete[] tab;
    tab=tabBuffor;
    size=n;
}