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


int main() {
  return 0;
}
