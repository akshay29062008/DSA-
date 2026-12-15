#include <iostream>
using namespace std;

// 1. Define the custom type
struct Student {
    string name;
    int age;
    double gpa;
   
    void printInfo() {
        std::cout << "Name: " << name 
                  << ", Age: " << age 
                  << ", GPA: " << gpa << std::endl;
    }
};

int main() {
    Student s1 = {"Aarav", 18, 3.8};

    s1.age = 19;

    
    s1.printInfo();

    return 0;
}
