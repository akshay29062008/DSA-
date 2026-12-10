#include<iostream>
using namespace std;
int main(){
    int numbers[5] = {10, 20, 30, 40, 50};

    for(int i=0; i<5; i++){
        cout<<numbers[i]<<" ";
    }
    numbers[2] = 100; // Modify the third element of the array
    cout << "\nModified array: ";
    for(int i=0; i<5; i++){
        cout<<numbers[i]<<" ";
    }

    return 0;
}