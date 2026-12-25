#include <iostream>
using namespace std;

int main() {
    int arr[] = {1, 2, 3, 4, 5, 6, 7};
    int n = 7; // Size of the array
    int d = 2; // Number of places to rotate

    // Handle cases where d is greater than or equal to n
    d = d % n;

    int temp[100]; // Temporary array (make sure size is large enough for n)
    int k = 0;

    // 1. Store elements from index d to the end in temp
    for (int i = d; i < n; i++) {
        temp[k] = arr[i];
        k++;
    }

    // 2. Store the first d elements at the end of temp
    for (int i = 0; i < d; i++) {
        temp[k] = arr[i];
        k++;
    }

    // 3. Copy temp back into the original array
    for (int i = 0; i < n; i++) {
        arr[i] = temp[i];
    }

    // Print the rotated array: 3 4 5 6 7 1 2
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }

    return 0;
}
