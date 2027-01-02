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
        while (head!=nullptr) {
            Node *bufor = head;
            head = head->next;
            delete bufor;
        }
    }
    std::string min();
    std::string max();
    std::string clean();
    void printAsc();
};
 std::string doubleList::min() {
    if (head==nullptr) {
    return "ERROR";
    }
    return std::to_string(head->value);
}
std::string doubleList::max() {
     if (head==nullptr) {
         return "ERROR";
     }
    return std::to_string(tail->value);
}
std::string doubleList::clean() {
     if (head==nullptr) {
         return"EMPTY";
     }else {
         while (head!=nullptr) {
             Node *bufor = head;
             head = head->next;
             delete bufor;
         }
         tail=nullptr;
        return "CLEAN OK";
     }
 }
void doubleList::printAsc() {
     Node *bufor = head;
     if (bufor==nullptr) {
         std::cout<<"EMPTY\n";
     }else{
     while (bufor!=nullptr) {
         std::cout<<bufor->value;
         if (bufor->deg>0) {
             std::cout<<"x^"<<bufor->deg;
         }
         bufor =bufor->next;
     }
     }
 }
int main() {
    int z;
    while (z--) {
    }
    return 0;
}
