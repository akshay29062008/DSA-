#include <iostream> 
using namespace std;

int main() {
    int numbers[] = {12, 45, 7, 89, 23, 56};
    int size = sizeof(numbers) / sizeof(numbers[0]);

    int maxVal = numbers[0];

    for (int i = 1; i < size; i++) {
        if (numbers[i] > maxVal) {
            maxVal = numbers[i];
        }
    }

    std::cout << "Largest element: " << maxVal;

    return 0;
}
