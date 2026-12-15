#include <iostream>

class Rectangle {
public:
    double width;
    double height;

    double getArea() {
        return width * height;
    }

    // Method 2: Takes parameters to modify the object's data
    void resize(double newWidth, double newHeight) {
        width = newWidth;
        height = newHeight;
    }
};

int main() {
    Rectangle box;
    box.width = 5.0;
    box.height = 3.0;

    std::cout << "Initial Area: " << box.getArea() << std::endl; 

    box.resize(10.0, 4.0);
    std::cout << "New Area: " << box.getArea() << std::endl;     

    return 0;
}
