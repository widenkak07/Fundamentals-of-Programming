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
    void printDesc();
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
    Node *buffor = head;
    if (buffor == nullptr) {
        std::cout << "EMPTY\n";
    } else {
        while (buffor != nullptr) {
            if (buffor != head && buffor->value > 0) {
                std::cout << "+";
            }
            if (buffor->value == 1 && buffor->deg > 0) {
            } else if (buffor->value == -1 && buffor->deg > 0) {
                std::cout << "-";
            } else {
                std::cout << buffor->value;
            }
            if (buffor->deg > 0) {
                std::cout << "x";
                if (buffor->deg > 1) {
                    std::cout << "^" << buffor->deg;
                }
            }
            buffor = buffor->next;
        }
        std::cout << "\n";
    }
}
void doubleList::printDesc() {
        Node *buffor = tail;
        if (buffor == nullptr) {
            std::cout << "EMPTY\n";
        } else {
            while (buffor != nullptr) {
                if (buffor != tail && buffor->value > 0) {
                    std::cout << "+";
                }
                if (buffor->value == 1 && buffor->deg > 0) {
                } else if (buffor->value == -1 && buffor->deg > 0) {
                    std::cout << "-";
                } else {
                    std::cout << buffor->value;
                }
                if (buffor->deg > 0) {
                    std::cout << "x";
                    if (buffor->deg > 1) {
                        std::cout << "^" << buffor->deg;
                    }
                }
                buffor = buffor->prev;
            }
            std::cout << "\n";
        }
    }

}
int main() {
    int z;
    while (z--) {
    }
    return 0;
}
