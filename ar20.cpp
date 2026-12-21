#include <iostream>
using namespace std;

int findMissingNumber(int arr[], int n) {
    // arr has n-1 elements, values from 1 to n, one missing
    int xor1 = 0;  // XOR of 1..n
    int xor2 = 0;  // XOR of array elements

    for (int i = 1; i <= n; i++) {
        xor1 ^= i;
    }
    for (int i = 0; i < n - 1; i++) {
        xor2 ^= arr[i];
    }
    return xor1 ^ xor2;
}

int main() {
    int arr[7] = {8, 2, 4, 5, 3, 7, 1};
    cout << findMissingNumber(arr, 8) << endl;  
}