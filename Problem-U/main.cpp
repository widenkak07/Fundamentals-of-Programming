#include <iostream>
#include <string>

class point {
    int x, y;

public:
    int getX();

    int getY();

    void print();

public:
    point(int x, int y) : x(x), y(y) {
    }

    point() : x(0), y(0) {
    }
};

class stack {
    long long *tab;
    int size, elements;

public:
    stack() : tab(new long long[15]), size(15), elements(0) {
    };

    stack(int n) : tab(new long long[n]), size(n), elements(0) {
    };
    bool empty(), full();
    void clear(), push(const long long &x), resize(int n);
    long long top(), pop();

    ~stack() {
        delete[] tab;
    }
};

class queue {
    point *tab;
    int size, elements, first;

public:
    queue() : tab(new point[15]), size(15), elements(0), first(0) {
    };

    queue(int n) : tab(new point[n]), size(n), elements(0), first(0) {
    };
    bool empty(), full();
    void clear(), enqueue(const point &x), resize(int n);
    point front(), dequeue();

    ~queue() {
        delete[] tab;
    }
};

int point::getX() {
    return x;
}

int point::getY() {
    return y;
}

void point::print() {
    std::cout << x << " " << y << std::endl;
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
    for (int i = 0; i<elements; i++) {
        tabBuffor[i] = tab[(first+i)%size];
    }
    size=n;
    first=0;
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