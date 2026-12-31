#include <iostream>
#include <string>
int w, elements;
bool isDeleted;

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
        CLEAN();
    }

    void PRINT();

    void NEW(std::string name, int age, int id);

    void INSERT(std::string name, int age, int number, int id);

    void BUYING();

    void RESIGNATION();

    void DELETE(std::string name, int age);

    void REVERSE();

    void CHANGE(int age);

    void LACK(int id);

    void CLEAN();
};

void list::PRINT() {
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

void list::NEW(std::string name, int age, int id) {
    if (age >= w) {
        person *node = new person(name, age, id);
        node->next = head.next;
        head.next = node;
    } else {
        person *p = &head;
        while (p->next != nullptr) {
            p = p->next;
        }
        person *node = new person(name, age, id);
        p->next = node;
    }
    elements++;
}

void list::INSERT(std::string name, int age, int number, int id) {
    if (number > elements + 1 || number < 1) {
        std::cout << "ERROR\n";
    } else {
        person *node = new person(name, age, id);
        person *p = &head;
        for (int i = 1; i < number; i++) {
            p = p->next;
        }

        node->next = p->next;
        p->next = node;
        elements++;
    }
}

void list::BUYING() {
    if (head.next == nullptr) {
        std::cout << "ERROR\n";
    } else {
        person *p = head.next;
        head.next = p->next;
        delete p;
        elements--;
    }
}

void list::RESIGNATION() {
    if (head.next == nullptr) {
        std::cout << "ERROR\n";
    } else {
        if (elements == 1) {
            person *buffor = head.next;
            head.next = nullptr;
            delete buffor;
        } else {
            person *p = head.next;
            while ((p->next)->next != nullptr) {
                p = p->next;
            }
            person *buffor = p->next;
            p->next = nullptr;

            delete (buffor);
        }
        elements--;
    }
}

void list::DELETE(std::string name, int age) {
    isDeleted = false;
    if (head.next == nullptr) {
        std::cout << "ERROR\n";
    } else {
        person *p = &head;

        while (p->next != nullptr) {
            if ((p->next)->name == name && (p->next)->age == age) {
                person *buffor = p->next;
                p->next = p->next->next;
                delete buffor;
                isDeleted = true;
                elements--;
            } else {
                p = p->next;
            }
        }
        if (p->next == nullptr && isDeleted == false) {
            std::cout << "ERROR\n";
        }
    }
}

void list::REVERSE() {
    if (head.next == nullptr) {
        std::cout << "EMPTY\n";
        return;
    }
    person *reversed = nullptr;
    while (head.next != nullptr) {
        person *p = head.next;
        head.next = p->next;
        p->next = reversed;
        reversed = p;
    }
    head.next = reversed;
}

void list::CHANGE(int age) {
    if (age < w) {
        person *last = &head;
        person *p = &head;
        while (p->next != nullptr) {
            person *current = p->next;
            if (current->age < age) {
                p = current;
            } else if (p == last) {
                p = current;
                last = current;
            } else {
                p->next = current->next;
                current->next = last->next;
                last->next = current;
                last = current;
            }
        }
    }
    w = age;
}

void list::LACK(int id) {
    person *p = &head;
    while (p->next != nullptr) {
        if (p->next->id == id) {
            person *buffor = p->next;
            p->next = buffor->next;
            delete buffor;
            elements--;
        } else {
            p = p->next;
        }
    }
}

void list::CLEAN() {
    while (head.next != nullptr) {
        person *old = head.next;
        head.next = old->next;
        delete old;
    }
    elements = 0;
}

int main() {
    int z, age, id, number, n;
    std::string command, name;
    std::cin >> z;
    while (z--) {
        list lista;
        elements = 0;
        std::cin >> n >> w;
        while (n--) {
            std::cin >> command;
            if (command == "NEW") {
                std::cin >> name >> age >> id;
                lista.NEW(name, age, id);
            }
            if (command == "INSERT") {
                std::cin >> name >> age >> number >> id;
                lista.INSERT(name, age, number, id);
            }
            if (command == "BUYING") {
                lista.BUYING();
            }
            if (command == "RESIGNATION") {
                lista.RESIGNATION();
            }
            if (command == "DELETE") {
                std::cin >> name >> age;
                lista.DELETE(name, age);
            }
            if (command == "PRINT") { lista.PRINT(); }
            if (command == "REVERSE") {
                lista.REVERSE();
            }
            if (command == "CHANGE") {
                std::cin >> age;
                lista.CHANGE(age);
            }
            if (command == "LACK") {
                std::cin >> id;
                lista.LACK(id);
            }
            if (command == "CLEAN") {
                lista.CLEAN();
            }
        }
    }
    return 0;
}
