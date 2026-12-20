#include <iostream>
using namespace std;
#define MAX_N 100

int stack[MAX_N];
int top = -1;

bool isEmpty() { return top < 0; }
bool isFull() { return top >= MAX_N - 1; }

void push(int x) {
  if (isFull()) {
    cout << "stack full\n";
    return;
  }
  stack[++top] = x;
}

int pop() {
  if (isEmpty()) {
    cout << "stack empty\n";
    return -1;
  }
  return stack[top--];
}

int topVal() {
  if (isEmpty())
    return -1;
  return stack[top];
}
