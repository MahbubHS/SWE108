#include <iostream>

using namespace std;

bool linear(int arr[], int size, int target) {
  for (int i = 0; i < size; i++) {
    if (arr[i] == target)
      return true;
  }
  return false;
}

bool binary(int arr[], int size, int target) {
  int left = 0;
  int right = size - 1;
  while (left <= right) {
    int mid = left + (right - left) / 2;
    if (target == arr[mid]) {
      return true;
    } else if (target > mid) {
      left = mid + 1;
    } else {
      right = mid - 1;
    }
  }
  return false;
}

int main() {
  int arr[5] = {2, 10, 18, 36, 54};

  if (binary(arr, 5, 30))
    cout << "Found!\n";
  else
    cout << "Not Found!\n";
}