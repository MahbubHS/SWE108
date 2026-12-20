#include <iostream>
#include <utility>

using namespace std;

void bubble(int arr[], int size) {
  for (int i = 0; i < size - 1; i++) {
    for (int j = 0; j < size - i - 1; j++) {
      if (arr[j] > arr[j + 1])
        swap(arr[j], arr[j + 1]);
    }
  }
}

void insertion(int arr[], int size) {
  for (int i = 1; i < size; i++) {
    int key = arr[i], j = i - 1;

    while (j >= 0 && arr[i] > key) {
      arr[j + 1] = arr[j];
      j--;
    }
    arr[j + 1] = key;
  }
}

void selection(int arr[], int size) {
  for (int i = 0; i < size - 1; i++) {
    int minidx = i;

    for (int j = i + 1; j < size; j++) {
      if (arr[j] < arr[minidx])
        minidx = j;
      swap(arr[j], arr[minidx]);
    }
  }
}