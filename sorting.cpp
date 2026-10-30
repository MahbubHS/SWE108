#include <iostream>
using namespace std;

void bubble(int array[], int size){
    cout << "Bubble Sort:\n";
    for (int i = 0; i < size - 1; i++) {
        bool swapped = false;

        for (int j = 0; j < size - i - 1; j++) {
            if (array[j] > array[j + 1]) {
                swap(array[j], array[j + 1]);
                swapped = true;
            }
        }
        if(!swapped) break;
    }
}

void insertion(int array[], int size) {
    cout << "Insertion Sort:\n";
    for (int i = 1; i < size; i++) {
        int current = array[i];
        int previous = i - 1;

        while (previous >= 0 && array[previous] > current) {
            array[previous + 1] = array[previous];
            previous--;
        }
        array[previous + 1] = current;
    }
}

void selection(int array[], int size) {
    cout << "Selection Sort:\n";
    for (int i = 0; i < size - 1; i++) {
        int smIdx = i;

        for (int j = i + 1; j < size; j++) {
            if (array[j] < array[smIdx]) smIdx = j;
        }
        if (smIdx != i) swap(array[i], array[smIdx]);
    }
}


void swap(int &a, int &b) {
    int tem = a;
    a = b;
    b = tem;
}

void display(int array[], int size) {
    for (int i = 0; i < size; i++) cout << array[i] << " ";
    cout << endl;
}

int main() {
    int n;
    cout << "Enter array size: ";
    cin >> n;

    int arr[n];
    cout << "Enter elements:\n";
    for(int i = 0; i < n; i++) cin >> arr[i];

    // bubble(arr, n);
    // insertion(arr, n);
    // selection(arr, n);

    display(arr, n);

    return 0;
}