#include <iostream>
#include <string>

class doubleList {
    struct Node {
        int deg;
        long long value;
        Node *next;
        Node *prev;
    };

    Node *head;
    Node *tail;

public:
    doubleList() {
        head = nullptr;
        tail = nullptr;
    }

    ~doubleList() {
        while (head != nullptr) {
            Node *bufor = head;
            head = head->next;
            delete bufor;
        }
    }

    void min();

    void max();

    void clean();

    void printAsc();
};

void doubleList::min() {
    if (head == nullptr) {
        std::cout << "ERROR";
    } else {
        std::cout << head->value;
    }
}

void doubleList::max() {
    if (head == nullptr) {
        std::cout << "ERROR";
    } else {
        std::cout << tail->value;
    }
}

void doubleList::clean() {
    if (head == nullptr) {
        std::cout << "EMPTY";
    } else {
        while (head != nullptr) {
            Node *bufor = head;
            head = head->next;
            delete bufor;
        }
        tail = nullptr;
        std::cout << "CLEAN OK";
    }
}

void doubleList::printAsc() {
    Node *bufor = head;
    if (bufor == nullptr) {
        std::cout << "EMPTY\n";
    } else {
        while (bufor != nullptr) {
            if (bufor != head && bufor->value > 0) {
                std::cout << "+";
            }
            if (bufor->value == 1 && bufor->deg > 0) {
            } else if (bufor->value == -1 && bufor->deg > 0) {
                std::cout << "-";
            } else {
                std::cout << bufor->value;
            }
            if (bufor->deg > 0) {
                std::cout << "x";
                if (bufor->deg > 1) {
                    std::cout << "^" << bufor->deg;
                }
            }
            bufor = bufor->next;
        }
        std::cout << "\n";
    }
}

int main() {
    int z;
    while (z--) {
    }
    return 0;
}
