#include <iostream>

using namespace std;

int minEl(int arr[], int size) {
    int min = arr[0];
    for (int i = 0; i < size; i++) {
        if (arr[i] < min) min = arr[i];
    }
    return min;
}

int main() {
    int arr[] = {5,3,-2,-4,1};
    int size = sizeof(arr) / sizeof(arr[0]);
    cout << minEl(arr, size);
    return 0;
}
