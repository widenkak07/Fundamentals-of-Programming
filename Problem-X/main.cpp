#include <iostream>
#include <string>

class person {
    friend class list;
    std::string name;
    int age, id;
    person *next;
public:
    person(std::string name, int age, int id) : name(name),age(age), id(id), next(nullptr) {
    }
};

class list {
    person head;
int elements;
public:
    list(): head(" ", 0,0) {}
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
    if (elements==0) {
        std::cout<<"EMPTY\n";
    }else {
        person *p = head.next;
        while (p!= nullptr) {
            std::cout<<p->name<<" "<<p->age<<" "<<p->id<<"\n";
            p=p->next;
        }
    }
}

int main() {
  return 0;
}
