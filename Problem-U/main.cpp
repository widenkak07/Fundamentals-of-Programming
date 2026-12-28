#include <iostream>
#include <string>

class point {
    int x, y;

public:
    int getX();

    int getY();

    void print();

public:
    point();

    point(int x, int y);
};

class stack {
    long long *tab;
    int size, elements;

public:
    stack();

    stack(int n);

    bool empty(), full();
    void clear(), push(const long long &x), resize(int n);
    long long top(), pop();

    ~stack();
};

class queue {
    point *tab;
    int size, elements, first;

public:
    queue();

    queue(int n);

    bool empty(), full();
    void clear(), enqueue(const point &x), resize(int n);
    point front(), dequeue();

    ~queue() {
        delete[] tab;
    }
};

point::point() : x(0), y(0) {
}

point::point(int x, int y) : x(x), y(y) {
}

int point::getX() {
    return x;
}

int point::getY() {
    return y;
}

void point::print() {
    std::cout << x << " " << y << std::endl;
}

stack::stack() : tab(new long long[15]), size(15), elements(0) {
}

stack::stack(int n) : tab(new long long[n]), size(n), elements(0) {
}

stack::~stack() {
    delete[] tab;
}

bool stack::empty() {
    if (elements == 0) return true;
    return false;
}

bool stack::full() {
    if (elements == size) return true;
    return false;
}

void stack::clear() {
    elements = 0;
}

void stack::push(const long long &x) {
    if (elements == size) throw std::string("PUSH");
    tab[elements] = x;
    elements++;
}

void stack::resize(int n) {
    if (n <= size) return;
    long long *tabBuffor = new long long[n];
    for (int i = 0; i < elements; i++) tabBuffor[i] = tab[i];
    delete[] tab;
    tab = tabBuffor;
    size = n;
}

long long stack::top() {
    if (stack::empty()) throw std::string("TOP");
    return tab[elements - 1];
}

long long stack::pop() {
    if (stack::empty()) throw std::string("POP");
    elements--;
    return tab[elements];
}

queue::queue() : tab(new point[15]), size(15), elements(0), first(0) {
}

queue::queue(int n) : tab(new point[n]), size(n), elements(0), first(0) {
}

queue::~queue() {
    delete[] tab;
}

bool queue::empty() {
    if (elements == 0) return true;
    return false;
}

bool queue::full() {
    if (elements == size) return true;
    return false;
}

void queue::clear() {
    elements = 0;
}

void queue::enqueue(const point &x) {
    if (elements == size) throw std::string("ENQUEUE");
    tab[(elements + first) % size] = x;
    elements++;
}

void queue::resize(int n) {
    if (n <= size) return;
    point *tabBuffor = new point[n];
    for (int i = 0; i < elements; i++) {
        tabBuffor[i] = tab[(first + i) % size];
    }
    size = n;
    first = 0;
    delete[] tab;
    tab = tabBuffor;
}

point queue::front() {
    if (queue::empty()) throw std::string("FRONT");
    return tab[first];
}

point queue::dequeue() {
    if (queue::empty()) throw std::string("DEQUEUE");
    elements--;
    point tabBuffor = tab[first];
    first = (first + 1) % size;
    return tabBuffor;
}
