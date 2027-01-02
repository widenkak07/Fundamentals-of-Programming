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

    Node *putBefore(Node *next, int deg, long long value);

public:
    doubleList() {
        head = nullptr;
        tail = nullptr;
    }

    ~doubleList() {
        while (head != nullptr) {
            Node *buffor = head;
            head = head->next;
            delete buffor;
        }
    }

    void min();

    void max();

    void clean();

    void printAsc();

    void printDesc();

    void derivative();

    void addMono(int deg, long long value);

    void add(const doubleList &other);
    void multiConst(long long value);
    void multi(const doubleList &other);
};

void doubleList::min() {
    if (head == nullptr) {
        std::cout << "ERROR\n";
    } else {
        std::cout << head->value<<"\n";
    }
}

void doubleList::max() {
    if (head == nullptr) {
        std::cout << "ERROR\n";
    } else {
        std::cout << tail->value<<"\n";
    }
}

void doubleList::clean() {
    if (head == nullptr) {
        std::cout << "EMPTY\n";
    } else {
        while (head != nullptr) {
            Node *bufor = head;
            head = head->next;
            delete bufor;
        }
        tail = nullptr;
        std::cout << "CLEAN OK\n";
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

void doubleList::derivative() {
    if (head == nullptr) {
        return;
    }
    if (head->deg == 0) {
        Node *buffor = head;
        head = head->next;
        delete buffor;
        if (head == nullptr) {
            tail = nullptr;
        } else {
            head->prev = nullptr;
        }
    }
    Node *buffor = head;
    while (buffor != nullptr) {
        buffor->value = buffor->value * buffor->deg;
        buffor->deg = buffor->deg - 1;
        buffor = buffor->next;
    }
}

doubleList::Node *doubleList::putBefore(Node *next, int deg, long long value) {
    if (next != nullptr && next->deg == deg) {
        next->value += value;
        if (next->value != 0) {
            return next;
        }
        Node *after = next->next;
        if (next->prev == nullptr) {
            head = after;
        } else {
            next->prev->next = after;
        }
        if (after == nullptr) {
            tail = next->prev;
        } else {
            after->prev = next->prev;
        }
        delete next;
        return after;
    }
    Node *prev = tail;
    if (next != nullptr) {
        prev = next->prev;
    }
    Node *node = new Node{deg, value, next, prev};
    if (prev == nullptr) {
        head = node;
    } else {
        prev->next = node;
    }
    if (next == nullptr) {
        tail = node;
    } else {
        next->prev = node;
    }
    return next;
}

void doubleList::addMono(int deg, long long value) {
    if (value == 0) {
        return;
    }
    Node *next = head;
    if (head != nullptr && deg - head->deg > tail->deg - deg) {
        next = nullptr;
        Node *prev = tail;
        while (prev != nullptr && prev->deg >= deg) {
            next = prev;
            prev = prev->prev;
        }
    } else {
        while (next != nullptr && next->deg < deg) {
            next = next->next;
        }
    }
    putBefore(next, deg, value);
}

void doubleList::add(const doubleList &other) {
    Node *next = head;
    Node *buffor = other.head;
    while (buffor != nullptr) {
        while (next != nullptr && next->deg < buffor->deg) {
            next = next->next;
        }
        next = putBefore(next, buffor->deg, buffor->value);
        buffor = buffor->next;
    }
}

void doubleList::multiConst(long long value) {
    Node *buffor = head;
    if (value==0) {
            while (head != nullptr) {
                Node *bufor = head;
                head = head->next;
                delete bufor;
            }
            tail = nullptr;
        return;
        }


    while (buffor != nullptr) {
        buffor->value=buffor->value*value;
        buffor=buffor->next;
    }
}
void doubleList::multi(const doubleList &other) {
    if (head == nullptr || other.head == nullptr) {
        multiConst(0);
        return;
    }
    int size = tail->deg + other.tail->deg + 1;
    long long *sum = new long long[size]();
    Node *first = head;
    while (first != nullptr) {
        Node *second = other.head;
        while (second != nullptr) {
            sum[first->deg + second->deg] += first->value * second->value;
            second = second->next;
        }
        first = first->next;
    }
    multiConst(0);
    for (int deg = 0; deg < size; deg++) {
        if (sum[deg] != 0) {
            putBefore(nullptr, deg, sum[deg]);
        }
    }
    delete[] sum;
}

int main() {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int z;
    std::cin >> z;
    while (z--) {
        doubleList polynomials[26];
        int n;
        std::cin >> n;
        while (n--) {
            std::string command;
            char id;
            std::cin >> command >> id;
            doubleList &current = polynomials[id - 'A'];
            if (command == "PRINT_ASC") {
                current.printAsc();
            } else if (command == "PRINT_DESC") {
                current.printDesc();
            } else if (command == "DERIVATIVE") {
                current.derivative();
            } else if (command == "ADD_MONO") {
                int deg;
                long long value;
                std::cin >> deg >> value;
                current.addMono(deg, value);
                std::cout << "ADD OK\n";
            } else if (command == "ADD") {
                char otherId;
                std::cin >> otherId;
                current.add(polynomials[otherId - 'A']);
                std::cout << "ADD OK\n";
            } else if (command == "MIN") {
                current.min();
            } else if (command == "MAX") {
                current.max();
            } else if (command == "CLEAN") {
                current.clean();
            }else if (command=="MULTI_CONST") {
                long long value;
                std::cin>>value;
                current.multiConst(value);
                std::cout << "MULTI OK\n";
            }else if (command == "MULTI") {
                char otherId;
                std::cin >> otherId;
                current.multi(polynomials[otherId - 'A']);
                std::cout << "MULTI OK\n";
            }
        }
    }
    return 0;
}
