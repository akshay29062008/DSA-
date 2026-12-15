#include <iostream>
#include <climits> // Needed for INT_MIN
using namespace std;

int main() {
    int arr[] = {12, 35, 1, 10, 34, 1};
    int n = 6; // Size of the array

    // Initialize both to the smallest possible integer
    int largest = INT_MIN;
    int secondLargest = INT_MIN;

    for (int i = 0; i < n; i++) {
        // If current element is greater than largest
        if (arr[i] > largest) {
            secondLargest = largest; // Old largest becomes second largest
            largest = arr[i];        // Update largest
        }
        // If current element is between largest and secondLargest
        else if (arr[i] > secondLargest && arr[i] != largest) {
            secondLargest = arr[i];
        }
    }

    if (secondLargest == INT_MIN) {
        cout << "No second largest element exists." << endl;
    } else {
        cout << "Second Largest Element: " << secondLargest << endl;
    }

    return 0;
}
