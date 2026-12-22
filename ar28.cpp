#include <iostream>
using namespace std;

void productExceptSelf(int arr[], int n, int result[]) {
    for (int i = 0; i < n; i++) {
        result[i] = 1;                  // start at 1
        for (int j = 0; j < n; j++) {
            if (i != j) {
                result[i] *= arr[j];
            }
        }
    }
}

int main() {
    int arr[5] = {10, 20, 30, 40, 50};
    int result[5];

    productExceptSelf(arr, 5, result);

    for (int i = 0; i < 5; i++) {
        cout << result[i] << " ";
    }
}