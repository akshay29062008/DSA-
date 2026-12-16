#include<iostream>
using namespace std;
int main(){
    int arr [] = {12, 45, 7, 89, 23, 56};;
    int n = 6;
    if(is_sorted(arr, arr+n)){
        cout<<"Array is sorted";
    }
    else{
        cout<<"Array is not sorted";
    }
}
