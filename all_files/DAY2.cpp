#include <iostream>
using namespace std;

int binary_search(int array[], int size, int target) {
    int left = 0, right = size - 1;
    while (left <= right) {
        int mid = left + (right - left) / 2;

        if (array[mid] == target) {
            return mid;
        } else if (array[mid] > target) {
            right = mid - 1;
        } else {
            left = mid + 1;
        }
    }
    return -1;
}

int main() {
    int arr[6] = {3, 4, 5, 6, 7, 9};
    int size = sizeof(arr) / sizeof(arr[0]);
    int target = 6;

    int idx = binary_search(arr, size, target);

    if (idx >= 0) {
        cout << "Target found at index: " << idx << endl;
    } else {
        cout << "Not found!!" << endl;
    }

    return 0;
}