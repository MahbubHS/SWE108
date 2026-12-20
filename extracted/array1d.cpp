#include <iostream>

using namespace std;

#define CAP 10

int arr[CAP];
int arrSize = 0;

void insertAt(int newValue, int pos = arrSize) {
  if (arrSize >= CAP) {
    cout << "Overflow\n";
    return;
  }

  if (pos < 0 || pos > arrSize) {
    cout << "Position not exist!\n";
    return;
  }

  for (int i = arrSize; i > pos; i--)
    arr[i] = arr[i - 1];
  arr[pos] = newValue;
  arrSize++;
}

void updateAt(int pos, int newValue) {
  if (pos < 0 || pos >= arrSize) {
    cout << "Position not exist!\n";
    return;
  }

  arr[pos] = newValue;
}

void deleteAt(int pos = arrSize - 1) {
  if (pos < 0 || pos >= arrSize) {
    cout << "Position not exist!\n";
    return;
  }

  for (int i = pos; i < arrSize - 1; i++)
    arr[i] = arr[i + 1];
  arrSize--;
}

void display() {
  for (int i = 0; i < arrSize; i++)
    cout << arr[i] << " ";
  cout << endl;
}

int main() {
  insertAt(5);
  insertAt(10, 0);
  display();
  insertAt(9, 1);
  updateAt(1, 7);
  display();
  deleteAt();
  deleteAt(0);
  display();
  return 0;
}