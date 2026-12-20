#include <iostream>
using namespace std;
#define MAX 100
int quoue[MAX];

int front = -1, rear = -1;

bool isEmpty() { return front == -1; }
bool isFull() { return (rear + 1) % MAX == front; }

void enqueue(int val) {
  if (isFull()) {
    cout << "Queue Full\n";
    return;
  }
  if (isEmpty())
    front = 0;
  rear = (rear + 1) % MAX;
  quoue[rear] = val;
}

int dequeue() {
  if (isEmpty()) {
    cout << "Queue Empty\n";
    return -1;
  }
  int val = quoue[front];
  if (front == rear)
    front = rear = -1;
  else
    front = (front + 1) % MAX;
  return val;
}

int peek() {
  if (isEmpty())
    return -1;
  return quoue[front];
}