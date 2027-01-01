#include <assert.h>
#include <iostream>
#include <string>

using namespace std;

#define main appMain
#include "main.cpp"
#undef main

void testEmpty() {
    doubleList a;
    assert(a.printAsc() == "EMPTY");
    assert(a.printDesc() == "EMPTY");
    assert(a.min() == "ERROR");
    assert(a.max() == "ERROR");
    assert(a.clean() == "EMPTY");
}

void testAddMono() {
    doubleList a;
    assert(a.addMono(2, 0) == "ADD OK");
    assert(a.printAsc() == "EMPTY");
    assert(a.addMono(2, 5) == "ADD OK");
    assert(a.printAsc() == "5x^2");
    a.addMono(2, 3);
    assert(a.printAsc() == "8x^2");
    a.addMono(0, -7);
    assert(a.printAsc() == "-7+8x^2");
    a.addMono(5, 1);
    assert(a.printAsc() == "-7+8x^2+x^5");
    a.addMono(3, -1);
    assert(a.printAsc() == "-7+8x^2-x^3+x^5");
    a.addMono(2, -8);
    assert(a.printAsc() == "-7-x^3+x^5");
    a.addMono(0, 7);
    assert(a.printAsc() == "-x^3+x^5");
    a.addMono(5, -1);
    assert(a.printAsc() == "-x^3");
    a.addMono(3, 1);
    assert(a.printAsc() == "EMPTY");
}

void testPrintAsc() {
    doubleList a;
    a.addMono(0, 1);
    assert(a.printAsc() == "1");
    a.addMono(0, -2);
    assert(a.printAsc() == "-1");
    a.addMono(1, 1);
    assert(a.printAsc() == "-1+x");
    a.addMono(1, -2);
    assert(a.printAsc() == "-1-x");
    a.addMono(15000, 1000);
    assert(a.printAsc() == "-1-x+1000x^15000");
}

void testPrintDesc() {
    doubleList a;
    a.addMono(5, 2);
    a.addMono(0, -7);
    a.addMono(3, 1);
    assert(a.printDesc() == "2x^5+x^3-7");
}

void testMinMax() {
    doubleList a;
    a.addMono(7, 9);
    assert(a.min() == "9");
    assert(a.max() == "9");
    a.addMono(2, -4);
    assert(a.min() == "-4");
    assert(a.max() == "9");
}

void testClean() {
    doubleList a;
    a.addMono(3, 2);
    assert(a.clean() == "CLEAN OK");
    assert(a.printAsc() == "EMPTY");
    a.addMono(1, 1);
    assert(a.printAsc() == "x");
    assert(a.printDesc() == "x");
}

void testDerivative() {
    doubleList a;
    a.derivative();
    assert(a.printAsc() == "EMPTY");
    a.addMono(0, 5);
    a.derivative();
    assert(a.printAsc() == "EMPTY");
    a.addMono(0, 7);
    a.addMono(1, 2);
    a.addMono(2, 3);
    a.derivative();
    assert(a.printAsc() == "2+6x");
    assert(a.printDesc() == "6x+2");
}

void testAdd() {
    doubleList a;
    doubleList b;
    assert(a.add(b) == "ADD OK");
    assert(a.printAsc() == "EMPTY");
    b.addMono(1, -1);
    b.addMono(3, 3);
    a.add(b);
    assert(a.printAsc() == "-x+3x^3");
    a.clean();
    a.addMono(1, 1);
    a.addMono(2, 2);
    a.add(b);
    assert(a.printAsc() == "2x^2+3x^3");
    assert(a.printDesc() == "3x^3+2x^2");
    assert(b.printAsc() == "-x+3x^3");
}

int main() {
    testEmpty();
    testAddMono();
    testPrintAsc();
    testPrintDesc();
    testMinMax();
    testClean();
    testDerivative();
    testAdd();
    cout << "OK\n";
    return 0;
}
