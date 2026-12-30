#include <algorithm>
#include <iostream>
#include <string>

class person {
    friend class list;
    std::string name;
    int age, id;
    person *next;

public:
    person(std::string name, int age, int id) : name(name), age(age), id(id), next(nullptr) {
    }
};

class list {
    person head;

public:
    list() : head(" ", 0, 0) {
    }

    ~list() {
        while (head.next != nullptr) {
            person *old = head.next;
            head.next = old->next;
            delete old;
        }
    }

    void print();
};

void list::print() {
    if (head.next == nullptr) {
        std::cout << "EMPTY\n";
    } else {
        person *p = head.next;
        while (p != nullptr) {
            std::cout << p->name << " " << p->age << " " << p->id << "\n";
            p = p->next;
        }
    }
}


int main() {
    int z;
    std::string command;
    std::cin >> z;
    while (z--) {
        list lista;
        std::cin >> command;
        if (command == "NEW") {}
        if (command == "INSERT") {}
        if (command == "BUYING") {}
        if (command == "RESIGNATION") {}
        if (command == "DELETE") {}
        if (command == "PRINT") { lista.print(); }
        if (command == "REVERSE") { }
        if (command == "CHANGE") {}
        if (command == "LACK") {}
        if (command == "CLEAN") {}

    }
    return 0;
}
