#include <iostream>
using namespace std;

struct Box {
    int value;
    Box* next = nullptr; 
};

int main() {
    Box a{10};
    Box b{20};

    a.next = &b;

    std::cout << a.value << " -> " << a.next->value << '\n'; 
    return 0;
}
