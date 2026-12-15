#include <iostream>
using namespace std;

// 1. Version for integers
int add(int a, int b) {
    return a + b;
}

float add(float a, float b) {
    return a + b;
}

int main() {
    std::cout << "Int sum: " << add(5, 3) << '\n';          
    std::cout << "Float sum: " << add(2.5f, 1.5f) << '\n'; 
    return 0;
}
