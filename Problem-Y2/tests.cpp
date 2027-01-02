#include <assert.h>
#include <iostream>
#include <sstream>
#include <string>

using namespace std;

#define main appMain
#include "main.cpp"
#undef main

ostringstream output;

string printed() {
    string text = output.str();
    output.str("");
    return text;
}

void testEmpty() {
    doubleList a;
    a.printAsc();
    assert(printed() == "EMPTY\n");
    a.printDesc();
    assert(printed() == "EMPTY\n");
    a.min();
    assert(printed() == "ERROR\n");
    a.max();
    assert(printed() == "ERROR\n");
    a.clean();
    assert(printed() == "EMPTY\n");
}

void testAddMono() {
    doubleList a;
    a.addMono(2, 0);
    a.printAsc();
    assert(printed() == "EMPTY\n");
    a.addMono(2, 5);
    a.printAsc();
    assert(printed() == "5x^2\n");
    a.addMono(2, 3);
    a.printAsc();
    assert(printed() == "8x^2\n");
    a.addMono(0, -7);
    a.printAsc();
    assert(printed() == "-7+8x^2\n");
    a.addMono(5, 1);
    a.printAsc();
    assert(printed() == "-7+8x^2+x^5\n");
    a.addMono(3, -1);
    a.printAsc();
    assert(printed() == "-7+8x^2-x^3+x^5\n");
    a.addMono(2, -8);
    a.printAsc();
    assert(printed() == "-7-x^3+x^5\n");
    a.addMono(0, 7);
    a.printAsc();
    assert(printed() == "-x^3+x^5\n");
    a.addMono(5, -1);
    a.printAsc();
    assert(printed() == "-x^3\n");
    a.addMono(3, 1);
    a.printAsc();
    assert(printed() == "EMPTY\n");
}

void testPrintAsc() {
    doubleList a;
    a.addMono(0, 1);
    a.printAsc();
    assert(printed() == "1\n");
    a.addMono(0, -2);
    a.printAsc();
    assert(printed() == "-1\n");
    a.addMono(1, 1);
    a.printAsc();
    assert(printed() == "-1+x\n");
    a.addMono(1, -2);
    a.printAsc();
    assert(printed() == "-1-x\n");
    a.addMono(15000, 1000);
    a.printAsc();
    assert(printed() == "-1-x+1000x^15000\n");
}

void testPrintDesc() {
    doubleList a;
    a.addMono(5, 2);
    a.addMono(0, -7);
    a.addMono(3, 1);
    a.printDesc();
    assert(printed() == "2x^5+x^3-7\n");
}

void testMinMax() {
    doubleList a;
    a.addMono(7, 9);
    a.min();
    assert(printed() == "9\n");
    a.max();
    assert(printed() == "9\n");
    a.addMono(2, -4);
    a.min();
    assert(printed() == "-4\n");
    a.max();
    assert(printed() == "9\n");
}

void testClean() {
    doubleList a;
    a.addMono(3, 2);
    a.clean();
    assert(printed() == "CLEAN OK\n");
    a.printAsc();
    assert(printed() == "EMPTY\n");
    a.addMono(1, 1);
    a.printAsc();
    assert(printed() == "x\n");
    a.printDesc();
    assert(printed() == "x\n");
}

void testDerivative() {
    doubleList a;
    a.derivative();
    a.printAsc();
    assert(printed() == "EMPTY\n");
    a.addMono(0, 5);
    a.derivative();
    a.printAsc();
    assert(printed() == "EMPTY\n");
    a.addMono(0, 7);
    a.addMono(1, 2);
    a.addMono(2, 3);
    a.derivative();
    a.printAsc();
    assert(printed() == "2+6x\n");
    a.printDesc();
    assert(printed() == "6x+2\n");
}

void testAdd() {
    doubleList a;
    doubleList b;
    a.add(b);
    a.printAsc();
    assert(printed() == "EMPTY\n");
    b.addMono(1, -1);
    b.addMono(3, 3);
    a.add(b);
    a.printAsc();
    assert(printed() == "-x+3x^3\n");
    a.clean();
    printed();
    a.addMono(1, 1);
    a.addMono(2, 2);
    a.add(b);
    a.printAsc();
    assert(printed() == "2x^2+3x^3\n");
    a.printDesc();
    assert(printed() == "3x^3+2x^2\n");
    b.printAsc();
    assert(printed() == "-x+3x^3\n");
}

void testMultiConst() {
    doubleList a;
    a.multiConst(5);
    a.printAsc();
    assert(printed() == "EMPTY\n");
    a.addMono(1, 2);
    a.addMono(0, -1);
    a.multiConst(-3);
    a.printAsc();
    assert(printed() == "3-6x\n");
    a.multiConst(1000);
    a.multiConst(1000);
    a.multiConst(1000);
    a.multiConst(1000);
    a.printAsc();
    assert(printed() == "3000000000000-6000000000000x\n");
    a.multiConst(0);
    a.printAsc();
    assert(printed() == "EMPTY\n");
    a.addMono(1, 1);
    a.printDesc();
    assert(printed() == "x\n");
}

void testMulti() {
    doubleList a;
    doubleList b;
    a.addMono(1, 1);
    a.addMono(0, 1);
    b.addMono(1, 1);
    b.addMono(0, -1);
    a.multi(b);
    a.printAsc();
    assert(printed() == "-1+x^2\n");
    a.printDesc();
    assert(printed() == "x^2-1\n");
    b.printAsc();
    assert(printed() == "-1+x\n");
    doubleList empty;
    a.multi(empty);
    a.printAsc();
    assert(printed() == "EMPTY\n");
    empty.multi(b);
    empty.printAsc();
    assert(printed() == "EMPTY\n");
}

int main() {
    streambuf* console = cout.rdbuf(output.rdbuf());
    testEmpty();
    testAddMono();
    testPrintAsc();
    testPrintDesc();
    testMinMax();
    testClean();
    testDerivative();
    testAdd();
    testMultiConst();
    testMulti();
    cout.rdbuf(console);
    cout << "OK\n";
    return 0;
}
